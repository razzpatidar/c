#include<stdio.h>

void checkNumberSign() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("The number is positive.\n");
    } else if (number < 0) {
        printf("The number is negative.\n");
    } else {
        printf("The number is zero.\n");
    }
}

void checkEvenOdd() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("The number is even.\n");
    } else {
        printf("The number is odd.\n");
    }
}

void checkTwoNumbers() {

    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2) {
        printf("%d is greater than %d.\n", num1, num2);
    } else if (num1 < num2) {
        printf("%d is less than %d.\n", num1, num2);
    } else {
        printf("Both numbers are equal.\n");
    }
}

void checkThreeNumbers() {

    int num1, num2, num3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    if (num1 > num2 && num1 > num3) {
        printf("%d is the greatest number.\n", num1);
    } else if (num2 > num1 && num2 > num3) {
        printf("%d is the greatest number.\n", num2);
    } else if (num3 > num1 && num3 > num2) {
        printf("%d is the greatest number.\n", num3);
    } else {
        printf("There is a tie among the numbers.\n");
    }
}

void checkSmallestNumber() {

    int num1, num2, num3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    if (num1 < num2 && num1 < num3) {
        printf("%d is the smallest number.\n", num1);
    } else if (num2 < num1 && num2 < num3) {
        printf("%d is the smallest number.\n", num2);
    } else if (num3 < num1 && num3 < num2) {
        printf("%d is the smallest number.\n", num3);
    } else {
        printf("There is a tie among the numbers.\n");
    }
}

void checkLeapYear() {

    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a leap year.\n", year);
    } else {
        printf("%d is not a leap year.\n", year);
    }
}

void checkVowelOrConsonant1() {

    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    if (character == 'a' || character == 'e' || character == 'i' || character == 'o' || character == 'u' ||
        character == 'A' || character == 'E' || character == 'I' || character == 'O' || character == 'U') {
        printf("%c is a vowel.\n", character);
    } else {
        printf("%c is a consonant.\n", character);
    }
}

void checkVowelOrConsonant2() {

    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    switch (character) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel.\n", character);
            break;
        default:
            printf("%c is a consonant.\n", character);
            break;
    }
}

void main() {
    checkNumberSign();
    checkEvenOdd();
    checkTwoNumbers();
    checkLeapYear();
    checkThreeNumbers();
    checkSmallestNumber();
    checkVowelOrConsonant1();
    checkVowelOrConsonant2();
}
