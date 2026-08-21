#include "kernel/types.h"
#include "user/user.h"

int main(void)
{
  printf("syscount=%d\n",getsyscount());
  exit(0);
}
