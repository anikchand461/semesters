// parent waits for the child 

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    if (fork() == 0) {
        printf("child process\n");
    } else {
        wait(NULL);
        printf("parent process after child\n");
    }
}
