#include <stdio.h>

int main()
{
    double number1;
    double number2;
    char operator;

    printf("Simple Calculator\n");
    printf("Enter a number: ");
    scanf(" %lf", &number1);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Enter another number: ");
    scanf(" %lf", &number2);

    switch (operator)
    {
        case '+':
            printf("Result: %.2lf\n", number1 + number2);
            break;
        case '-':
            printf("Result: %.2lf\n", number1 - number2);
            break;
        case '*':
            printf("Result: %.2lf\n", number1 * number2);
            break;
        case '/':
            if (number2 == 0)
            {
                printf("Error: division by zero is not allowed.\n");
            }
            else
            {
                printf("Result: %.2lf\n", number1 / number2);
            }
            break;
        default:
            printf("Invalid operator.\n");
            break;
    }

    return 0;
}
