#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define TRUE 1
#define FALSE 0
#define MB 1048576

int main(int argc, char** argv)
{
  FILE* baseline, *astats, *dstats, *stats;
  float sl, al;
  double sum_service_attack = 0, sum_attack = 0,
    sum_service_defense = 0;
  int no_service_attack = 0, attack_stopped = 0;
  int no_service_defense = 0;
  int bg, bb, ag, ab, dg, db;
  double sumbg=0, sumbb=0, sumag=0, sumab=0, sumdg=0, sumdb=0;
  int start_time, stop_time;

  if (argc<9)
    {
      printf("\n\nusage:\n\tprocess_stats <baseline_file> <attack_file>\n\t"
	     "<defense_file> <service level> <attack level>\n"
	     "<start_time><stop_time><qualifier>\n");
      return 1;
    }
  baseline = fopen(argv[1],"r");
  astats = fopen(argv[2],"r");
  dstats = fopen(argv[3],"r");
  if (!astats || !dstats)
    return 1;
  sl = atof(argv[4]);
  al = atof(argv[5]);
  start_time = atoi(argv[6]);
  stop_time = atoi(argv[7]);

  while(TRUE)
    {
      char b[200], as[200], ds[200];
      int curtime, astime, dstime;
      fgets(b,199,baseline);
      if(feof(baseline))
	break;
      sscanf(b,"%d %d %d",
	     &curtime, &bg, &bb);
      fgets(as,199,astats);
      if (feof(astats))
	break;
      sscanf(as,"%d %d %d",
	     &astime, &ag, &ab);
      fgets(ds,199,dstats);
      if (feof(dstats))
	break;
      sscanf(ds,"%d %d %d",
	     &dstime, &dg, &db);
      /* Observe only attack periods */
      if ((curtime < start_time) || (curtime > stop_time))
	continue; 
      sumbg += ((double)bg*8/MB);
      sumag += ((double)ag*8/MB);
      sumab += ((double)ab*8/MB);
      sumdg += ((double)dg*8/MB);
      sumdb += ((double)db*8/MB);
      //printf("%d %lf %lf %lf %lf %lf %lf %lf %lf\n",curtime, sumbg, sumag, sumab, sumdg, sumdb, (double)sumag/sumbg, (double)sumdg/sumbg, (double)sumdb/sumab);
      //printf("%lf %lf\n",sumag, sumbg);
      if (sumag <= (sl*sumbg))
	{
	  no_service_attack++;
	}
      sum_service_attack += (double)sumag/sumbg;
      if (sumdg <= sl*sumbg)
	{
	  no_service_defense++;
	  // printf(" D ");
	}
      sum_service_defense += (double)sumdg/sumbg;
      if (db < al)//(sumdb <= al*sumab)
	{
	  attack_stopped++;
	  sum_attack += (double)db;
	  // printf(" AS ");
	}
      //printf("\n");
    }
  printf("ATTACK:\n");
  if (no_service_attack)
    printf("Service was below %lf for %d seconds, avg service level %lf\n",
	   sl, no_service_attack, sumag/sumbg);
  else
    printf("Service was never below %lf, avg service level %lf\n",
	   sl, sumag/sumbg);
  printf("DEFENSE\n");
  if(no_service_defense)
    printf("Service was below %lf for %d seconds, avg service level %lf\n",
	 sl, no_service_defense, sumdg/sumbg);
 else
    printf("Service was never below %lf, avg service level %lf\n",
	   sl,sumdg/sumbg);
  if(attack_stopped)
    printf("Attack was below %lf for %d seconds, average attack level %lf\n",
	   al,attack_stopped, sumdb/sumab);
  else
    printf("Attack was never below %lf\n",al);
  stats=fopen("/proj/DDoS/traffic.txt","a");
  fprintf(stats,"%s ",argv[8]);
  fprintf(stats,"%lf %d %lf %lf %d %lf %lf %d %lf\n", sl, no_service_attack, sumag/sumbg,
	  sl, no_service_defense, sumdg/sumbg,
	  al,attack_stopped, sumdb/sumab); 
  fflush(stats);
  fclose(stats); 
  return 0;
}



