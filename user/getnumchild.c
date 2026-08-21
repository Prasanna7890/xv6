#include "kernel/types.h"
#include "user/user.h"
int main(void)
{
  int k=getnumchild();
   printf("No of Children=%d\n",k);
   exit(0);
}
