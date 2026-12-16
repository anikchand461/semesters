// one parent process creates 3 child process 

#include <stdio.h>
#include <unistd.h>

int main() {
    int i;
    for (i = 0; i <= 2; i++) {
        if (fork() == 0) {
            printf("child %d, pid = %d\n", i, getpid());
            return 0;
        }
    }
}
