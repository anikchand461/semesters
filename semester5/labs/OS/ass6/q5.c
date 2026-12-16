// orphan process

#include <stdio.h>
#include <unistd.h>

int main() {
  if (fork() == 0) {
    printf("child before sleep: pid = %d, ppid = %d\n", getpid(), getppid());
    sleep(3);
    printf("child after sleep (orphan): pid = %d, ppid = %d\n", getpid(),
           getppid());
  } else {
    printf("parent process: pid = %d\n", getpid());
  }
  return 0;
}
