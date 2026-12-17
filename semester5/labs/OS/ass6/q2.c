// fork to create a child process

#include <stdio.h>
#include <unistd.h>

int main() {
  fork();
  printf("hello\n");
  return 0;
}

int main() { printf("hello") }
