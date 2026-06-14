#include <stdio.h>


int main(){

    char op = '\0';
    double num1 = 0.0;
    double num2 = 0.0;

    double result = 0.0;

    printf("enter the first number: ");
    scanf(" %lf", &num1);

    printf("Enter the operator ( + - / * ): ");
    scanf(" %c", &op);

    printf("Enter the second number: ");
    scanf(" %lf", &num2);

    switch(op){
        case '+': 
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Undefined\n"); 
                return 0;
            } else {
                result = num1 / num2;
                break;
            }
        case '*':
            result = num1 * num2;
            break;
        default: 
            printf("invalid operator\n");   
    }

    printf("Result is: %lf", result);
    return 0; 
}