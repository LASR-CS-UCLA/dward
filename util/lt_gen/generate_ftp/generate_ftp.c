#include <stdio.h>

int main(int argc, char** argv)
{
  FILE* file;
  int amount, i;
  char* c;

  if(argc != 3)
    {
      printf("\n\nusage:\ngen_ftp <filename> <amount> \n\n");
      return 1;
    }
  file = fopen(argv[1],"w");
  amount = atoi(argv[2]);
  c = (char*)malloc(amount+1);
  for(i=0;i<amount;i++)
    c[i] = (char)('a'+rand()%26);
  c[i]=0;
  fprintf(file,"%s",c);
  fflush(file);
  fclose(file);
  return 0;
}
