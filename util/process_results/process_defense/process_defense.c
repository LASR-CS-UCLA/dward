#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <sys/types.h>
#include <dirent.h>

#define TRUE 1
#define FALSE 0

int main(int argc, char** argv)
{
  FILE *dstats1, *dstats2, *log;
  char ddir[80], temp[200], filename[80];
  int detected=-1, responded=-1, astart=0,
    dropped=0, passed=0;
  int attack_started = -1;
  int di, j;
  if (argc<4)
    {
      int i;
      printf("\n\n%d: usage:\n\tprocess_defense <defense_dir> <classifier> <defense_instances> [ <fake attack start>]\n");
      for(i=0;i<argc;i++)
	printf("%s\n",argv[i]);
      return 1;
    }
  if(argc == 5)
    attack_started = atoi(argv[4]);
  strcpy(ddir,argv[1]);
  if (!opendir(ddir))
    return 0;
  log=fopen("/proj/DDoS/defense.txt","a");
  di=atoi(argv[3]);
  for(j=0;j<di;j++)
    {
      sprintf(temp,"%s/stats%d.txt",ddir,j);
      dstats1 = fopen(temp,"r");
      if (attack_started)
	astart = attack_started;
      while (dstats1)
	{
	  int t,gd, gp, bd, bp;
	  float as;
	  fgets(temp,199,dstats1);
	  if(feof(dstats1))
	    break;
	  sscanf(temp,"%d %d %d %d %d %f",&t, &gd, &gp, &bd, &bp, &as);
	  if(bp>0 && astart == 0)
	    astart = t;
	  if(as>0.0 && detected == -1 && astart>0)
	    {
	      detected = t-astart;
	    }
	  if(bd>0 && responded == -1 && astart>0)
	    {
	      responded = t-astart;
	    }
	  dropped += gd;
	  passed += bp;
	}
      if(dstats1)
	{
	  fprintf(log,"%s %d %d %d %d\n",argv[2],detected,responded,
		  dropped, passed);
	  fflush(log);
	}
      astart=0;
      detected = -1;
      responded = -1;
      dropped =0;
      passed=0;
    }
  fclose(log);
  return 0;
}



