#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <sys/types.h>
#include <dirent.h>

#define TRUE 1
#define FALSE 0
#define MAX_CONNS 2000

void sort(float* array, int size)
{
  int i=0,j=0;
  float temp;
  for(i=0;i<size-1;i++)
    for(j=i+1;j<size;j++)
      {
	if (array[i] > array[j])
	  {
	    temp = array[i];
	    array[i] = array[j];
	    array[j] = temp;
	  }
      }
}

int main(int argc, char** argv)
{
  FILE* baseline, *astats, *dstats, *stats;
  char bdir[80],adir[80], ddir[80], temp[200];
  int trans = 1, afailed = 0, dfailed = 0, i,
    adelayed=0,ddelayed=0, dt=0, adt =0, ddt = 0;
  int rt=0;
  int suffix = FALSE;
  float adelay = 0, ddelay = 0, amaxdelay = 0, dmaxdelay = 0,
    amindelay = 300, dmindelay = 300;
  int attack_starts = 0, attack_ends = 0;
  float aconn_delay[MAX_CONNS], dconn_delay[MAX_CONNS];
  if (argc<8)
    {
      printf("\n\n%d: usage:\n\tprocess_delay <baseline_dir> <attack_dir>\n\t"
	     "<defense_dir> <delay-tolerance> <qualifier> <attack_starts> <attack_ends>"
	     "<suffix>\n",argc);
      for(i=0;i<argc;i++)
	printf("%s\n",argv[i]);
      return 1;
    }
  strcpy(bdir,argv[1]);
  strcpy(adir,argv[2]);
  strcpy(ddir,argv[3]);
  dt = atoi(argv[4]);
  attack_starts = atoi(argv[6]);
  attack_ends = atoi(argv[7]);
   if (argc == 9)
    suffix = TRUE;
  if (!opendir(bdir) || !opendir(adir) || !(opendir(ddir)))
    return 0;
  while(trans < MAX_CONNS)
    {
      char b[200], as[200], ds[200];
      int start_trans, end_trans, s, e;
      float bdur, adur=0, ddur=0;
      char t[200], atemp[100],btemp[100],dtemp[100];
      if (suffix)
	sprintf(btemp,"%s/time-%d-%s",bdir,trans,argv[8]);
      else
	sprintf(btemp,"%s/time-%d",bdir,trans);
      baseline = fopen(btemp,"r");
      if (baseline == 0)
	{
	  trans++;
	  continue;
	}
      rt++;
      if (suffix)
	sprintf(atemp,"%s/time-%d-%s",adir,trans,argv[8]);
      else
	sprintf(atemp,"%s/time-%d",adir,trans);
      astats = fopen(atemp,"r");
      if (suffix)
	sprintf(dtemp,"%s/time-%d-%s",ddir,trans,argv[8]);
      else
	sprintf(dtemp,"%s/time-%d",ddir,trans);
      dstats = fopen(dtemp,"r");
      fgets(b,199,baseline);
      sscanf(b,"%d",&start_trans);
      fgets(b,199,baseline);      
      for(i=0;strlen(b)>0 && i<strlen(b)-4;i++)
	{
	  if (!strncmp(b+i,"time",4))
	    sscanf(b+i+4,"%f",&bdur);
	}
      end_trans = start_trans + (int)(bdur+1);
      if (start_trans>attack_ends || end_trans < attack_starts)
	{
	  trans++;
	  continue;
	}
      if (astats == 0)
	{
	  printf("%s does not exist\n",atemp);
	  afailed ++;
	}
      else
	{
	  fgets(as,199,astats);
	  fgets(as,199,astats);
	  for(i=0;!feof(astats) && (strlen(as)!=0) && i<strlen(as)-4;i++)
	    if (!strncmp(as+i,"time",4))
	      sscanf(as+i+4,"%f",&adur);
	  if (adur > 0 && adur > bdur)
	    {
	      adelay += (adur - bdur);
	      aconn_delay[adelayed] = (adur - bdur);
	      adelayed++;
	      if (adur - bdur > dt)
		adt++;
	      if (adur-bdur > amaxdelay)
		amaxdelay = adur-bdur;
	      if (adur-bdur < amindelay)
		amindelay = adur-bdur;
	    }
	  else if (adur == 0)
	    {
	      printf("%lf adur is 0 %d\n",adur,trans);
	      afailed ++;
	    }
	}
      if (dstats == 0)
	dfailed++;
      else
	{
	  fgets(ds,199,dstats);
	  fgets(ds,199,dstats);
	  for(i=0;!feof(dstats) && (strlen(ds)!=0) && i<strlen(ds)-4;i++)
	    if (!strncmp(ds+i,"time",4))
	      sscanf(ds+i+4,"%f",&ddur);
	  if (ddur > 0 && ddur > bdur)
	    {
	      ddelay += (ddur - bdur);
	      dconn_delay[ddelayed] = (ddur - bdur);
	      ddelayed ++;
	      if (ddur - bdur > dt)
		ddt++;
	      if (ddur-bdur > dmaxdelay)
		dmaxdelay = ddur - bdur;
	      if (ddur-bdur < dmindelay)
		dmindelay = ddur - bdur;
	    }
	  else if (ddur == 0)
	    dfailed ++;
	}
      trans++;
      fclose(baseline);
      if (astats != 0)
	fclose(astats);
      if (dstats != 0)
	fclose(dstats);
    }
  sort(aconn_delay,adelayed-1);
  if (amindelay == 300)
    amindelay = 0;
  if (dmindelay == 300)
    dmindelay = 0;
  //for(i=0;i<adelayed-1;i++)
  //printf("%i %f\n",i,aconn_delay[i]);
  sort(dconn_delay,ddelayed-1);
  //for(i=0;i<ddelayed-1;i++)
  //printf("%i %f\n",i,dconn_delay[i]);
  printf("ATTACK:\n");
  printf("Average delay %lf %lf max delay %lf failed connections %d delayed connections %d more than %d seconds, overall delayed %d\n",adelay/adelayed,adelay/adt,amaxdelay,afailed, adt, dt, adelayed);
  printf("DEFENSE:\n");
  printf("Average delay %lf %lf max delay %lf failed connections %d delayed connections %d more than %d seconds, overall delayed %d\n",ddelay/ddelayed,ddelay/ddt,dmaxdelay,dfailed, ddt, dt, ddelayed);
  stats=fopen("/proj/DDoS/delay.txt","a");
  printf("stats %d %s\n",stats,argv[5]);
  fflush(stdout);
  fprintf(stats,"%s ",argv[5]);
  fprintf(stats,"%lf %lf %lf %lf %d %d %d %d %f ",adelay/adelayed, adelay,amindelay,amaxdelay,afailed, adt, dt, adelayed,aconn_delay[adelayed/2]); 
  fprintf(stats,"%lf %lf %lf %lf %d %d %d %d %f %d\n",ddelay/ddelayed, ddelay,dmindelay,dmaxdelay,dfailed, ddt, dt, ddelayed,dconn_delay[ddelayed/2],rt);
  fflush(stats);
  fclose(stats); 
  return 0;
}



