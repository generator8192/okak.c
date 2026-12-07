#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int main() {
    bool run = true;
    int counter = 0;
    while (run) {
        counter++;
        if (counter == 4124) {
            printf("counted to %d\n", counter);
            run = false;
        }
    }
}
