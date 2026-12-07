#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    printf("Guess the Number!\n");
    bool run = true;
    int choice;
    int gen = rand() % 10 + 1;
    printf("print number from 1 to 10: ");
    while (run) {
        scanf("%d", &choice);
        if (scanf("%d", &choice) != 1) {
            printf("Please enter a valid number!\n");
            while (getchar() != '\n');
            continue;
        }
        if (gen == choice) {
            printf("You guessed! The number was %d\n", gen);
            run = false;
        } else if (gen != choice) {
            printf("Try again! The generated number doesn't change in any way\n");
        }
    }
    return 0;
}
