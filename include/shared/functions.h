#ifndef __FUNCTIONS_H
#define __FUNCTIONS_H

#include <string.h>
#include <stdlib.h>
#include <ctype.h>

void gettime(unsigned int, char*);
int isNumber(char*);
int isIPAddress(char*);
void get_word(char*, int*, char*);
void eat_word(char*, int*);
void eat_space(char*, int*);
void trim(char*);

#endif









