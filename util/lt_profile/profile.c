/********************************************************
 * File that contains implementation of statistics	*
 * gathering tool					*
 ********************************************************/
							
#include <sys/stat.h>
#include <errno.h>
#include <unistd.h>
#include <stdio.h>
#include <ctype.h>
#include <pthread.h>
#include <string.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <netdb.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <time.h>
#include <math.h>

#include "profile.h"
#include "connection.h"
#include "constants.h"

/* Some thread related variables */
pthread_mutex_t count_mutex = PTHREAD_MUTEX_INITIALIZER; 
int thread_id[3] = {0,1}; 

int local_hosts[MAX_HOSTS], num_local_hosts = 0;
int foreign_hosts[MAX_HOSTS], num_foreign_hosts = 0;

/* Cache for statistics */
struct cache_struct cache[MAX_CACHE_SIZE];
int cache_size = 0;

/* Timestamp when packet was received */
double timestamp;

/* Our network address and mask */
unsigned int local_address;
unsigned int local_mask;

/* Output file */
FILE* outfile;

int bytes;

/* Some cummulative statistics */
#define MAX_TIME 1000
int tcp_packets_sent[MAX_TIME];
int tcp_bytes_sent[MAX_TIME];
int udp_packets_sent[MAX_TIME];
int udp_bytes_sent[MAX_TIME];
int icmp_packets_sent[MAX_TIME];
int icmp_bytes_sent[MAX_TIME];
int tcp_packets_rec[MAX_TIME];
int tcp_bytes_rec[MAX_TIME];
int udp_packets_rec[MAX_TIME];
int udp_bytes_rec[MAX_TIME];
int icmp_packets_rec[MAX_TIME];
int icmp_bytes_rec[MAX_TIME];
int curtime;
double bt=0;

/****************************************************************
 * Function parseIPAddress			       		*
 * 	Check if string contains IP address.port and parse it	* 
 *	Input: character array, pointer to address and port  	*
 * 	Output: int (1 yes, 0 no)				* 
 ****************************************************************/

int parseIPAddress(char* c, unsigned int* address, unsigned short* port)
{
	int i, dots = 0, ja=0, jp=0;
	char tempa[17],tempp[6];
	for (i=0;i<strlen(c);i++)
	{
		if (c[i] == '.')
		{
		  dots++;
		  if (dots<4)
		    tempa[ja++] = c[i];
		}
		else if(isdigit(c[i]))
		  if (dots<4)
		    tempa[ja++] = c[i];
		  else
		    tempp[jp++] = c[i];
	}
	tempa[ja] = 0;
	tempp[jp] = 0;
	if (dots == 4 || dots == 3) 
	  {
	    if (strlen(tempa))
	      *address = inet_addr(tempa);
	    if (strlen(tempp))
	      *port = (short)atoi(tempp);
	    return 1;
	  }
	else
		return 0;
}

/****************************************************************
 * Function get_word						*
 * 	return one word from string 				*
 *	Input: source character array, int start position,	*
 *	dest character array 					*
 * 	Output: void						* 
 ****************************************************************/

void get_word(char* c, int* count, char* t)
{
	int j, i = *count;
	for(j=0;c[i]!=' ' && c[i]!='\n';t[j++]=c[i++]);	
	t[j]=0;
	*count = i;
}

/****************************************************************
 * Function eat_word						*
 * 	take out one word from string 				*
 *	Input: source character array, int start position	*
 * 	Output: void						* 
 ****************************************************************/

void eat_word(char* c, int* count)
{
	int i = *count;
	for(;c[i]!=' ' && c[i]!='\n';i++);	
	*count = i;
}

/****************************************************************
 * Function eat_space						*
 * 	take out spaces from string up to next word 		*
 *	Input: source character array, int start position	*
 * 	Output: void						* 
 ****************************************************************/

void eat_space(char* c, int* count)
{
	int i = *count;
	for(;c[i]==' ' && c[i]!='\n';i++);	
	*count = i;
}

/****************************************************************
 * Function parse_time						*
 * 	take out time from tcpdump output  			*
 *	Input: tcpdump output in char array, int start position	*
 * 	Output: 1 - correct time format, 0 - incorrect		* 
 ****************************************************************/

int parse_time(char* c, int* count)
{
	int i = *count, j;
	double val;
	char temp[10];
	for(i=0, j=0;i<strlen(c) && c[i]!=':';temp[j++]=c[i++]);
	if (i >= strlen(c))
		return 0;
	i++;
	temp[j]=0;
	val = (double)atoi(temp);
	for(j=0;i<strlen(c) && c[i]!=':';temp[j++]=c[i++]);
	if (i >= strlen(c))
		return 0;
	i++;
	temp[j]=0;
	val = val*60 + atoi(temp);
	for(j=0;i<strlen(c) && c[i]!='.';temp[j++]=c[i++]);
	if (i >= strlen(c))
		return 0;
	i++;
	temp[j]=0;
	val = val*60 + atoi(temp);
	for(j=0;i<strlen(c) && !isspace(c[i]);temp[j++]=c[i++]);
	i++;
	temp[j]=0;
	val = val+(double)atoi(temp)/1000000;
	timestamp = val;
	*count = i;
	return 1;
}

/****************************************************************
 * Function parse						*
 * 	parse tcpdump output, update cache  			*
 *	Input: tcpdump output in char array, pass number     	*
 *             in first pass collect all data, in second pass   *
 *             generate cummulative statistics                  *
 * 	Output: void						* 
 ****************************************************************/

void parse(char* c, int second)
{
	int counter = 0, status, protocol,srcmp,dstcmp, hdrlen, i;
	char t[80];
	unsigned int source, dest;
	unsigned short sport, dport;
	enum direction dir = NONE;
	status = parse_time(c, &counter);
	if (status == 0) 
	  return;
	eat_space(c,&counter);
	/*eat_word(c,&counter);
	  eat_space(c,&counter);*/
	eat_word(c,&counter);
	eat_space(c,&counter);
	get_word(c,&counter,t);
	sport = 0;
	/* Ignore ARP and Ethernet traffic */
	if (!parseIPAddress(t, &source, &sport))
	  {
	    printf("Not IP address1 %s\n",t);
	    return;
	  }
	eat_space(c,&counter);
	eat_word(c,&counter);
	eat_space(c,&counter);
	get_word(c,&counter,t);
	dport = 0;
	hdrlen = 20;

	bytes = 0;
	/* Ignore ARP and Ethernet traffic */
	if (!parseIPAddress(t,&dest, &dport))
	  {
	    printf("Not IP address2 %s\n",t);
	    return;
	  }
	eat_space(c,&counter);
	get_word(c,&counter,t);
	/* Account for bytes in TCP and UDP packets */
	if (!strcmp(t,"P") || !strcmp(t,"R") || !strcmp(t,"FP") 
	    || !strcmp(t,"S") || !strcmp(t,"F") || !strcmp(t,"."))
	{
	  protocol = TCP;
	  hdrlen += 20;
	  /* Do nothing if it is ack, otherwise take byte info out */
	  eat_space(c,&counter);
	  get_word(c,&counter,t);
	  if(strcmp(t,"ack"))
	    {
	      char temp[30];
	      int start = FALSE, j=0,i;
	      for(i=0;i<strlen(t);i++)
		{
		  if(t[i]=='(')
		    start = TRUE;
		  else if (isdigit(t[i]) && start)
		    temp[j++] = t[i];	  
		}
	      if (j)
		bytes += atoi(temp);
	    }
	}
	/* First parse ICMP data in case packets were truncated */
	else if (sport == 0 && dport == 0)
	{
	  protocol = ICMP;
	  hdrlen += 4;
	}
	/* Assume it is UDP packet */
	else
	  {
	    char temp[30];
	    int start = FALSE, j=0,i;
	    hdrlen += 8;
	    protocol = UDP;

	    /* First try parsing truncated UDP packets */
	    if (!strcmp(t,"udp"))
	      {
		eat_space(c,&counter);
		get_word(c,&counter,t);
		bytes += atoi(t);
	      }
	    else
	      {
		for(i=counter;i<strlen(c);i++)
		  {
		    if(c[i]=='(')
		      {
			start = TRUE;
			if (j)
			  bytes += atoi(temp);
			j=0;
		      }
		    else if(c[i]==')')
		      {
			start = FALSE;
			temp[j]=0;
		      }
		    else if (isdigit(c[i]) && start)
		      temp[j++] = c[i];	  
		  }
		if (j)
		  bytes += atoi(temp);
	      }
	  }

	srcmp = ((ntohl(source) & local_mask)
		 == (ntohl(local_address) & local_mask));
	dstcmp = ((ntohl(dest) & local_mask) 
		  == (ntohl(local_address) & local_mask)); 

	if (srcmp && !dstcmp)
	  dir = OUT;
	else if (!srcmp && dstcmp)
	  dir = IN;
	if(bt == 0)
	  bt = timestamp; 

	curtime = (int)(timestamp - bt);

	if (dir == IN || dir == OUT)
	  {
	    if(srcmp)
	      {
		/* Try to find connection to check 
		   if it is a chosen one */
		int chosen = find_conn_chosen(source,dest,sport,dport);
		if(second && chosen)
		  {
		    printf("Taking packet\n");
		    /* In second pass update cummulative statistics */
		    for(i=0;i<num_local_hosts;i++)
		      if(local_hosts[i] == source)
			break;
		    if (i == num_local_hosts)
		      local_hosts[num_local_hosts++] = source;
		    
		    for(i=0;i<num_foreign_hosts;i++)
		      if(foreign_hosts[i] == dest)
			break;
		    if (i == num_foreign_hosts)
		      foreign_hosts[num_foreign_hosts++] = dest;

		    switch(protocol)
		      {
		      case TCP:
			tcp_packets_sent[curtime]++;
			tcp_bytes_sent[curtime] += (bytes);
			break;
		      case UDP:
			udp_packets_sent[curtime]++;
			udp_bytes_sent[curtime] += (bytes+hdrlen);
			break;
		      case ICMP:
			icmp_packets_sent[curtime]++;
			icmp_bytes_sent[curtime] += (bytes+hdrlen);
			break;
		      }  
		  }
		else
		  update_conn_num(source,dest,sport,dport,
				  dir,bytes,protocol,timestamp);
	      }
	    else
	      {
		/* Try to find connection to check 
		   if it is a chosen one */
		int chosen = find_conn_chosen(dest,source,dport,sport);

		if(second && chosen)
		  {
		    printf("Taking packet\n");
		    /* Update cummulative statistics */
		    for(i=0;i<num_local_hosts;i++)
		      if(local_hosts[i] == source)
			break;
		    if (i == num_local_hosts)
		      local_hosts[num_local_hosts++] = source;
		    
		    for(i=0;i<num_foreign_hosts;i++)
		      if(foreign_hosts[i] == dest)
			break;
		    if (i == num_foreign_hosts)
		      foreign_hosts[num_foreign_hosts++] = dest;

		    switch(protocol)
		      {
		      case TCP:
			tcp_packets_rec[curtime]++;
			tcp_bytes_rec[curtime] += (bytes);
			break;
		      case UDP:
			udp_packets_rec[curtime]++;
			udp_bytes_rec[curtime] += (bytes+hdrlen); 
			break;
		      case ICMP:
			icmp_packets_rec[curtime]++;
			icmp_bytes_rec[curtime] += (bytes+hdrlen);
			break;
		      }
		  }
		else
		  update_conn_num(dest,source,dport,sport,
				  dir,bytes,protocol,timestamp);
	      }
	  }
}

/****************************************************************
 * Function get_statistics					*
 * 	pipe tcpdump output form stadard input, update cache  	*
 *	Input: flag to tell whether this is a second pass      	*
 * 	Output: void						* 
 ****************************************************************/

void get_statistics(int second, FILE* input)
{
	char* c;
	char* status;
	c=malloc(2000*sizeof(char));
	while(!feof(input))
	{
	  errno = 0;
	  if (fgets(c,2000,input) == NULL && !feof(input))
	    {
	      if (errno == EBADF)
		{
		  fputs("get_statistics: Bad file descriptor.\n", stderr);
		  abort();
		}
	      else if (errno && errno != EAGAIN)
		{
		  fprintf(stderr, "get_statistics: errno = %d (%s)\n", errno, strerror(errno));
		  abort();
		}
	    }
	  else if (!feof(input))
	    {
	      c[strlen(c)-1]=0;
	      parse(c, second);
	    }
	}
}

void print_cummulative_statistics()
{
  int i;
  FILE* file;
  file=fopen("cumstats.txt","w");
  for(i=0;i<=curtime;i++)
  fprintf(file,"%d %d %d %d %d %d %d %d %d %d %d %d %d\n",i, tcp_packets_sent[i],tcp_bytes_sent[i],
	  udp_packets_sent[i],udp_bytes_sent[i],
	  icmp_packets_sent[i],icmp_bytes_sent[i],
	  tcp_packets_rec[i],tcp_bytes_rec[i],
	  udp_packets_rec[i],udp_bytes_rec[i],
	  icmp_packets_rec[i],icmp_bytes_rec[i]);
  fclose(file);
}

/****************************************************************
 * Main program							*
 *	Command line args: path to trace file, path to log file	*
 ****************************************************************/

int main(int argc, char** argv)
{
	int i, detail = FALSE;
	FILE* infile;

	time_t* ttime = malloc(sizeof(time_t));
	struct tm* curtime = malloc(sizeof(struct tm));
		
	if (argc<5)
	{
		printf("\n\nusage:\n\tltprof <local_network> <local_mask> "
		       " <input file name> <output_file_name>"
		       " [<connection_statistics>]\n\n");
		return;
	}

	local_address = inet_addr(argv[1]);
	local_mask = ~(0)<<(32-atoi(argv[2]));
	if (argc>5)
	  detail = atoi(argv[5]);
	initialize_conns();
	/* Open input file */
	infile = fopen(argv[3],"r");
	/* Process tcpdump file */
	get_statistics(FALSE, infile);
	fclose(infile);
	/* Open output file */
	outfile = fopen(argv[4],"w");
	print_conn_statistics(outfile, detail);
	/* Process tcpdump second time to 
	   get only chosen connection stats */
	infile = fopen(argv[3],"r");
	get_statistics(TRUE, infile);
	print_cummulative_statistics();
	printf("Local hosts %d foreign hosts %d\n",
	       num_local_hosts, num_foreign_hosts);
}
