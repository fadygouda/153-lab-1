#include "types.h"
#include "stat.h"
#include "user.h"

int main(void)
{
  getparents();   // prints the parent chain for this process

  int pid = fork();
  if(pid == 0){
    getparents(); // prints the parent chain for the child
    exit(0);
  }
  wait(0);
  exit(0);
}
