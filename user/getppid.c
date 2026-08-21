#include "kernel/types.h"
#include "user/user.h"
int main(void)
{
  printf("parent pid=%d\n",getppid());
  exit(0);
}
