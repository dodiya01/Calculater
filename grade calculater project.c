#include <stdio.h>
void main() {
    char value;
    double num1, num2;

    printf("Enter an value (+, -, *, /): ");
    scanf("%c", &value);

    printf("Enter the number 1-");
    scanf("%lf", &num1);
    
    printf("Enter the number 2-");
    scanf("%lf", &num2);

    switch (value) {
        case '+':
            printf("%lf + %lf = %lf", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%lf - %lf = %lf", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%lf * %lf = %lf", num1, num2, num1 * num2);
            break;
        case '/':

            if (num2 > 0) 
            {
                printf("%.2lf / %.2lf = %.2lf", num1, num2, num1 / num2);
            } 
            else 
            {
                printf(" Division by zero is not allowed");
            }
            break;
        default:
        {
            printf("Please enter valid choice");
        }
    }
}

