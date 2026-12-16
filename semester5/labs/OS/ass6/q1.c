// parent pid and child pid 

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("parent pid : %d\n", getpid());
    if (fork() == 0) {
        printf("child pid : %d\n", getpid());
    }
}
