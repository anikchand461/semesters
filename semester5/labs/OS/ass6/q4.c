// use fork and return 3 values 

#include <stdio.h>
#include <unistd.h>

int main() {
    int x = fork();
    if (x == -1) {
        printf("fork failed\n");
    } else if (x == 0) {
        printf("child : fork returned %d\n", x);
    } else {
        printf("parent : fork returned %d\n", x);
    }
    return 0;
}
