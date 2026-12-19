#include<stdio.h>

void celciusToFahrenheit() {

    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
}

void fahrenheitToCelsius() {

    float fahrenheit, celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) * 5 / 9;

    printf("Temperature in Celsius: %.2f\n", celsius);
}

void daysToYearsMonthsDays() {

    int days, years, months, remainingDays;

    printf("Enter number of days: ");
    scanf("%d", &days);

    years = days / 365;
    remainingDays = days % 365;
    months = remainingDays / 30;
    remainingDays = remainingDays % 30;

    printf("%d days is equivalent to %d years, %d months and %d days\n", days, years, months, remainingDays);
}

void findASCIICode() {

    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    printf("ASCII code of '%c' is %d\n", character, (int)character);
}

void uppercaseToLowercase() {

    char uppercase, lowercase;

    printf("Enter an uppercase character: ");
    scanf(" %c", &uppercase);

    lowercase = uppercase + 32;

    printf("Lowercase character: %c\n", lowercase);
}

void averageOfThreeNumbers() {

    float num1, num2, num3, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    average = (num1 + num2 + num3) / 3;

    printf("Average of three numbers: %.2f\n", average);
}

void lastDigitOfNumber() {

    float number, lastDigit;

    printf("Enter a number: ");
    scanf("%f", &number);

    lastDigit = fmod(number, 10);

    printf("Last digit of %f is %f\n", number, lastDigit);
}

void main() {
    celciusToFahrenheit();
    fahrenheitToCelsius();
    daysToYearsMonthsDays();
    findASCIICode();
    uppercaseToLowercase();
    averageOfThreeNumbers();
    lastDigitOfNumber();
}