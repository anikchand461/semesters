// 1 parent has 3 childs each doing different works 

#include <stdio.h>
#include <unistd.h>

int main() {
    for (int i = 0; i <= 3; i++) {
        if (fork() == 0) {
            if (i == 1) {
                for ( int j = 1; j <= 5; j++) printf("process1\n");
            } else if (i == 2) {
                for ( int j = 1; j <= 5; j++) printf("process2\n");
            } else {
                for ( int j = 1; j <= 5; j++) printf("process3\n");
            }
            printf("\n");
            return 0;
        }
    }
    return 0;
}
