#include <stdio.h>

int main(){
    float num1 = 0;
    float num2 = 0;
    int operator;
    float result;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Select an operator\n");
    printf("1. Add with\n");
    printf("2. Subtract by\n");
    printf("3. Multiply by\n");
    printf("4. Divide by\n");

    printf("Choose an option(1 to 4): ");
    scanf("%d", &operator);

    printf("Enter the second number: ");
    scanf("%f", &num2);

    switch(operator){
        case 1:
            result = num1 + num2;
            break;
        case 2:
            result = num1 - num2;
            break;
        case 3:
            result = num1 * num2;
            break;
        case 4:
            result = num1 / num2;
            break;
        default:
            printf("You didn't type in any operator!\n");
    }

    printf("The result is: %f", result);

    return 0;
}
