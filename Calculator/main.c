#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    double number1;
    double number2;
    char character;
    printf("Enter number 1: ");
    scanf("%lf", &number1);
    printf("\nEnter your math operator: ");
    scanf(" %c", &character);
    printf("\nEnter number 2: ");
    scanf("%lf", &number2);

    switch (character) {
        case '+': printf("%lf", number1 + number2); break;
        case '-': printf("%lf", number1 - number2); break;
        case '*': printf("%lf", number1 * number2); break;
        case '/': printf("%lf", number1 / number2); break;
    }

    return 0;
}
