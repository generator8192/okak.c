#include <stdlib.h>
#include <stdio.h>

int main() {
    float input1;
    printf("type first number: ");
    scanf("%f", &input1);
    float input2;
    printf("type second number: ");
    scanf("%f", &input2);
    char operation;
    printf("type what do you want to do (+ - / *): ");
    scanf(" %c", &operation);
    
    if (operation == '+') {
        printf("output: %f\n", input1 + input2);
    } else if (operation == '-') {
        printf("output: %f\n", input1 - input2);
    } else if (operation == '/') {
        if (input2 != 0) {
            printf("output: %f\n", input1 / input2);
        } else {
            printf("u cant / by zero \n");
        }
    } else if (operation == '*') {
        printf("output: %f\n", input1 * input2);
    } else {
        printf("wrong operation\n");
    }

    return 0;
}
