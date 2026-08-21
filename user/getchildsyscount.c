#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
int
main(int argc, char *argv[])
{
  int pid=fork();

  if(pid==0){
    getpid();
    getpid();
    getpid();
    for(volatile int i=0;i<200000000;i++);
    exit(0);
  }else{
    for(volatile int i=0;i<50000000;i++);
    int c=getchildsyscount(pid);
    printf("child %d syscount=%d\n", pid, c);
    wait(0);
  }
  exit(0);
}

