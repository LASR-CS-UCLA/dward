#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "constants.h"

#define MAX_HOSTS 100

int files = 1, trans = 0;

int main(int argc, char** argv)
{

  int num_local_hosts = 0, num_foreign_hosts = 0, clh = 0, cfh = 0,i, frequency;
  FILE* file, *local_host_file, *foreign_host_file, 
    **local_scripts, **foreign_scripts, **local_ftp_scripts, **foreign_ftp_scripts;
  char line[200], tempdir[200];
  char local_hosts[MAX_HOSTS][20], foreign_hosts[MAX_HOSTS][20];
  int local_hosts_time[MAX_HOSTS], foreign_hosts_time[MAX_HOSTS], count = 0;
  int curtime;
  int dns, lastdns = 0; 
  int ntp, lastntp = 0;
  int icmp, lasticmp = 0; 
  if (argc!=9)
    {
      printf("\n\nusage:\n\tltgen <local_hosts_file> <foreign_hosts_file> <filename> <frequency> <DNS freq> <NTP freq> <ICMP freq> <temp_dir>\n\n");
      return 1;
    }

  /* Open hosts files and read their data */
  local_host_file = fopen(argv[1],"r");
  foreign_host_file = fopen(argv[2],"r");
  file = fopen(argv[3],"r");
  frequency = atoi(argv[4]);
  dns = atoi(argv[5]);
  ntp = atoi(argv[6]);
  icmp = atoi(argv[7]);
  strcpy(tempdir,argv[8]);

  if(local_host_file == NULL)
    {
      fprintf(stderr,"No input file %s\n",argv[1]);
      exit(1);
    }
  if(foreign_host_file == NULL)
    {
      fprintf(stderr,"No input file %s\n",argv[2]);
      exit(1);
    }
  if(file == NULL)
    {
      fprintf(stderr,"No input file %s\n",argv[3]);
      exit(1);
    }

  /* Read host data */
  while(TRUE)
    {
      char host[20];
      fscanf(local_host_file,"%s",host);
      if (feof(local_host_file))
	break;
      strcpy(local_hosts[num_local_hosts++],host);
      printf("Local host %s\n",host);
    }

  while(TRUE)
    {
      char host[20];
      fscanf(foreign_host_file,"%s",host);
      if (feof(foreign_host_file))
	break;
      strcpy(foreign_hosts[num_foreign_hosts++],host);
      printf("Foreign host %s\n",host);
    }

  /* Create script files */
  local_scripts = (FILE**)malloc(num_local_hosts*sizeof(FILE*));
  foreign_scripts = (FILE**)malloc(num_local_hosts*sizeof(FILE*));
  local_ftp_scripts = (FILE**)malloc(num_local_hosts*sizeof(FILE*));
  foreign_ftp_scripts = (FILE**)malloc(num_local_hosts*sizeof(FILE*));

  for(i=0;i<num_local_hosts;i++)
  {
    char filename[80], command[80];
    sprintf(filename,"%s-ftp",local_hosts[i]);
    sprintf(command,"chmod 700 %s\n",filename);
    local_ftp_scripts[i]  = (FILE*)fopen(filename,"w");
    system(command);
    sprintf(filename,"%s-sh",local_hosts[i]);
    sprintf(command,"chmod 700 %s\n",filename);
    local_scripts[i] = (FILE*)fopen(filename,"w");
    system(command);
    fprintf(local_scripts[i],"rm -rf lt_files/%s\nmkdir lt_files/%s\n./%s-ftp\n",local_hosts[i],local_hosts[i],local_hosts[i]);
    local_hosts_time[i] = 0;
  }

  for(i=0;i<num_foreign_hosts;i++)
  {
    char filename[80], command[80];
    sprintf(filename,"%s-ftp",foreign_hosts[i]);
    sprintf(command,"chmod 700 %s\n",filename);
    foreign_ftp_scripts[i]  = (FILE*)fopen(filename,"w");
    system(command);
    sprintf(filename,"%s-sh",foreign_hosts[i]);
    sprintf(command,"chmod 700 %s\n",filename);
    foreign_scripts[i] = (FILE*)fopen(filename,"w");
    system(command);
    fprintf(foreign_scripts[i],"rm -rf lt_files/%s\nmkdir lt_files/%s\n./%s-ftp\n",foreign_hosts[i],foreign_hosts[i],foreign_hosts[i]);
    foreign_hosts_time[i] = 0;
  }


  /* Throw away the first line */
  fgets(line,200,file);
  curtime = 1;

  while(TRUE)
    {
      int bt, dur, amount;
      char type[20], dir[5];

      fgets(line,200,file);
      if(feof(file))
	break;

      count ++;
      if (count == frequency)
	{
	  sscanf(line,"%d %d %s %s %d", &bt, &dur, type, dir, &amount);
	  trans++;	
  
	  /* Assign tasks to local and foreign hosts in round-robin fashion */
	  if (!strcmp(dir,"IN"))
	    {
	      int time = bt - local_hosts_time[clh];
	      int fh = rand()%num_foreign_hosts;

	      if (time > 0)
		fprintf(local_scripts[clh],"sleep %d\n",time);
	      //else
	      //fprintf(local_scripts[clh],"sleep 1\n");
	      curtime = bt;
	      
	      /* Fix filename */
	      if (!strcmp(type,"FTP"))
		{
		  char filename[80];
		  sprintf(filename,"file-%d",files++);
		  printf("Files now %d\n",files);
		  fprintf(foreign_ftp_scripts[fh],"./gen_ftp /tmp/lt_files/%s %d\necho \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d\n",filename,amount, curtime, trans, foreign_hosts[fh],local_hosts[clh],tempdir,trans);
		  fprintf(local_scripts[clh],"/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d scp %s:/tmp/lt_files/%s /tmp/lt_files/ > /proj/DDoS/%s/log-%d &\n", tempdir,trans, foreign_hosts[fh],filename,tempdir,trans);
		}
	      else if (!strcmp(type,"TELNET"))
		fprintf(local_scripts[clh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d ssh -C %s \"sudo /proj/DDoS/lt/run_telnet %d %d &\" > /proj/DDoS/%s/log-%d &\n",curtime, trans,foreign_hosts[fh],local_hosts[clh],tempdir,trans,tempdir,trans,foreign_hosts[fh],dur, amount,tempdir,trans);

	      /* Check if it is time to generate DNS */
	      if (bt - lastdns > dns)
		{
		  fprintf(local_scripts[clh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d-dns\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d-dns nslookup a.b.c.d set server %s > /proj/DDoS/%s/log-%d-dns &\n",curtime, trans,local_hosts[clh],foreign_hosts[fh],tempdir,trans,tempdir,trans,foreign_hosts[fh],tempdir,trans);
		  lastdns = bt;
		}

	      /* Check if it is time to generate NTP */
	      if (bt - lastntp > ntp)
		{
		  fprintf(local_scripts[clh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d-ntp\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d-ntp sudo /usr/sbin/ntpdate %s > /proj/DDoS/%s/log-%d-ntp &\n",curtime, trans,local_hosts[clh],foreign_hosts[fh],tempdir,trans,tempdir,trans,foreign_hosts[fh],tempdir,trans);
		  lastntp = bt;
		}

	      /* Check if it is time to generate ICMP */
	      if (bt - lasticmp > icmp)
		{
		  fprintf(local_scripts[clh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d-icmp\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d-icmp ping -c 10 %s > /proj/DDoS/%s/log-%d-icmp &\n",curtime, trans,local_hosts[clh],foreign_hosts[fh],tempdir,trans,tempdir,trans,foreign_hosts[fh],tempdir,trans);
		  lasticmp = bt;
		}

	      fflush(local_scripts[clh]);
	      local_hosts_time[clh] = bt;
	      
	      clh++;
	      if(clh == num_local_hosts)
		clh = 0;
	    }
	  else
	    {
	      int time = bt - foreign_hosts_time[cfh];
	      int lh = rand()%num_local_hosts;
	      
	      if (time > 0)
		  fprintf(foreign_scripts[cfh],"sleep %d\n",time);
	      //else
	      //fprintf(foreign_scripts[cfh],"sleep 1\n");
	      curtime = bt;
	      
	      /* Fix filename */
	      if (!strcmp(type,"FTP"))
		{
		  char filename[80];
		  sprintf(filename,"file-%d",files++);
		  fprintf(local_ftp_scripts[lh],"./gen_ftp /tmp/lt_files/%s %d\necho \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d\n",filename,amount, curtime, trans,local_hosts[lh],foreign_hosts[cfh], tempdir,trans);
		  fprintf(foreign_scripts[cfh],"/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d scp %s:/tmp/lt_files/%s /tmp/lt_files/ > /proj/DDoS/%s/log-%d &\n",tempdir,trans, local_hosts[lh],filename,tempdir,trans);
		}
	      else if (!strcmp(type,"TELNET"))
		fprintf(foreign_scripts[cfh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d ssh -C %s \"sudo /proj/DDoS/lt/run_telnet %d %d &\" > /proj/DDoS/%s/log-%d &\n",curtime, trans,local_hosts[lh],foreign_hosts[cfh],tempdir,trans,tempdir,trans,local_hosts[lh], dur, amount,tempdir,trans);
	      fflush(foreign_scripts[cfh]);
	      foreign_hosts_time[cfh] = bt;
	      
	      /* Check if it is time to generate DNS */
	      if (bt - lastdns > dns)
		{
		  fprintf(foreign_scripts[cfh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d-dns\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d-dns nslookup e.f.g.h set server %s > /proj/DDoS/%s/log-%d-dns &\n",curtime, trans,foreign_hosts[cfh],local_hosts[lh],tempdir,trans,tempdir,trans,local_hosts[lh],tempdir,trans);
		  lastdns = bt;
		}
	      /* Check if it is time to generate ICMP */
	      if (bt - lasticmp > icmp)
		{
		  fprintf(foreign_scripts[cfh],"echo \"%d %d From %s to %s\" > /proj/DDoS/%s/time-%d-icmp\n/usr/bin/time -f\"status %%x command %%C time %%e\" -a -o /proj/DDoS/%s/time-%d-icmp ping -c 10 %s > /proj/DDoS/%s/log-%d-icmp &\n",curtime, trans,foreign_hosts[cfh],local_hosts[lh],tempdir,trans,tempdir,trans,local_hosts[lh],tempdir,trans);
		  lasticmp = bt;
		}
	      cfh++;
	      if(cfh == num_foreign_hosts)
		cfh = 0;
	    }
	  count = 0;
	}
    }


  /* Close all files properly */
  for(i=0;i<num_local_hosts;i++)
    fclose(local_scripts[i]);

  for(i=0;i<num_foreign_hosts;i++)
    fclose(foreign_scripts[i]);

  printf("Transactions %d\n",trans);
  return 0;
}
