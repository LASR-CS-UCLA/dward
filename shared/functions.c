#include <string.h>
#include <stdio.h>
#include <time.h>
#include "functions.h"

char* months[12]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};

/* Get human readable time from UTC notation */
void gettime(unsigned int t, char* times)
{
  const time_t t = time(0);
  strcpy(times,ctime(&t));
  times[strlen(times)-1]=0;
}

/* Does the string contain a number */
int isNumber(char* num)
{
  int i;
  for(i=0;i<strlen(num);i++)
    if (!isdigit(num[i]))
      return 0;
  return 1;
}

/* Check if string contains IP address.port */ 
int isIPAddress(char* c)
{
	int i, dots = 0;
	for (i=0;i<strlen(c);i++)
	{
	  if (c[i] == '.') 
	    dots++;
	  else if (c[i] == ':')
	    break;
	  else if (!isdigit(c[i]) && dots<4)
	    {
	      return 0;
	    }
	}
	if (dots == 4 || dots == 3) 
	  return 1;
	else
	  return 0;
}

/* Return one word from string */
void get_word(char* c, int* count, char* t)
{
	int j, i = *count;
	for(j=0;i<strlen(c) && !isspace(c[i]);t[j++]=c[i++]);	
	t[j]=0;
	*count = i;
}

/* Take out one word from string */
void eat_word(char* c, int* count)
{
	int i = *count;
	for(;i<strlen(c) && !isspace(c[i]);i++);	
	*count = i;
}

/* Take out spaces from string up to next word */
void eat_space(char* c, int* count)
{
	int i = *count;
	for(;i<strlen(c) && isspace(c[i]);i++);	
	*count = i;
}

/* Take out spaces from string */
void trim(char* c)
{
	int i = 0, j;
	for(j=0;j<strlen(c);j++)
	  if(!isspace(c[j]))
	    c[i++]=c[j];
	c[i]=0;
}










