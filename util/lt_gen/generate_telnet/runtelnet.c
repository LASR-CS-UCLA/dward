#include <stdio.h>
#include <stdlib.h>

/* Generate telnet-like traffic, arguments are
   duration and total amount of data to transfer */

int main(int argc, char**argv)
{
  int duration, amount;
  double Bps;
  int pause = 1, i;

  if(argc != 3)
    {
      printf("\n\nusage:\nrun_telnet <duration> <amount> \n\n");
      return 1;
    }

  duration = atoi(argv[1]);
  amount = atoi(argv[2]);

  Bps = (double)amount/duration;
  if (Bps < 1)
    {
      pause = duration/amount;
      Bps = amount*pause/duration;
    }

  while(amount > 0)
    {
      int curBps = rand()%(3*(int)Bps);
      char *c;
      if (curBps > amount)
	curBps = amount;
      if (curBps > 0)
	{
	  c = malloc(curBps+1);
	  for(i=0;i<curBps;i++)
	    c[i] = (char)('a'+rand()%26);
	  c[i] = 0;
	  printf("%s\n",c);
	  fflush(stdout);
	}
      sleep(pause);
      amount -= curBps; 
    }
}
