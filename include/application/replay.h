#ifndef __REPLAY_H
#define __REPLAY_H

/* Functions defined in replay.c */
void read_trace(void);
void parse(char*,int);
int parseIPAddress(char*, unsigned int*, unsigned short*);
float parse_time(char*, int*);

#endif
