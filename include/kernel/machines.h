#ifndef __MACHINES_H
#define __MACHINES_H

#include <linux/types.h>

enum os {WINDOWS, LINUX, FREEBSD, NOS};
 
#define MAX_DATA 100
#define MAX_SEQNUM 4294967295
#define MAX_MACHINES 256
#define WIN_FACTOR 260000
#define WIN_CONSTANT 20000
#define LIN_FACTOR 300000
#define LIN_CONSTANT 3767500
#define WIN_ERROR_MARGIN 100
#define LIN_ERROR_MARGIN 200000000

struct machine
{
  __u32 address;
  __u16 port[MAX_DATA];
  __u32 seqnum[MAX_DATA];
  unsigned int time[MAX_DATA];
  int prev;
  int cur;
  int num_data;
  enum os os_type;
};

int find_port(struct machine*, int);
void delete_port(struct machine*, int);
int insert_data(struct machine*, __u16, __u32);
void init_machine(struct machine*);
__u32 predict_seqnum(struct machine*, int, int, enum os);
int classify_machine(struct machine*);
int verify_prediction(__u32, __u32, enum os);
int validate_data(struct machine*, int);

#endif









