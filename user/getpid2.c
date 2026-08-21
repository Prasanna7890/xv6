#include "kernel/types.h"
#include "user/user.h"
int main(void)
{
int pid1=getpid();
int pid2=getpid2();
printf("getpid=%d\n",pid1);
printf("getpid2=%d\n",pid2);
exit(0);
}

