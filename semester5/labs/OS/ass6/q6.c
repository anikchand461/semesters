// zombie process 

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("child exiting immediately: pid = %d\n", getpid());
        exit(0);
    } else if (pid > 0) {
        printf("parent sleeping: pid = %d, child pid = %d\n", getpid(), pid);
        sleep(15); // Parent sleeps without calling wait()
        printf("parent finished\n");
    } else {
        printf("fork failed\n");
    }

    return 0;
}

