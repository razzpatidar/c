#include<stdio.h>
#include<math.h>

void checkCharacterType() {

    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    if ((character >= 'A' && character <= 'Z') || (character >= 'a' && character <= 'z')) {
        printf("%c is an alphabet.\n", character);
    } else if (character >= '0' && character <= '9') {
        printf("%c is a digit.\n", character);
    } else {
        printf("%c is a special character.\n", character);
    }
}

void calculateElectricityBill() {

    int units;
    float billAmount;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        billAmount = units * 0.5;
    } else if (units <= 200) {
        billAmount = 100 * 0.5 + (units - 100) * 0.75;
    } else if (units <= 300) {
        billAmount = 100 * 0.5 + 100 * 0.75 + (units - 200) * 1.20;
    } else {
        billAmount = 100 * 0.5 + 100 * 0.75 + 100 * 1.20 + (units - 300) * 1.50;
    }

    printf("Total electricity bill: %.2f\n", billAmount);
}

void calculateIncomeTax() {

    float income, taxAmount;

    printf("Enter your annual income: ");
    scanf("%f", &income);

    if (income <= 250000) {
        taxAmount = 0;
    } else if (income <= 500000) {
        taxAmount = (income - 250000) * 0.05;
    } else if (income <= 1000000) {
        taxAmount = (income - 500000) * 0.20 + 12500;
    } else {
        taxAmount = (income - 1000000) * 0.30 + 112500;
    }

    printf("Total income tax: %.2f\n", taxAmount);
}


void checkValidTriangle() {

    float side1, side2, side3;

    printf("Enter the lengths of the three sides of the triangle: ");
    scanf("%f %f %f", &side1, &side2, &side3);

    if (side1 + side2 > side3 && side1 + side3 > side2 && side2 + side3 > side1) {
        printf("The triangle is valid.\n");
    } else {
        printf("The triangle is not valid.\n");
    }
}

void checkTraingleType() {

    float side1, side2, side3;

    printf("Enter the lengths of the three sides of the triangle: ");
    scanf("%f %f %f", &side1, &side2, &side3);

    if (side1 == side2 && side2 == side3) {
        printf("The triangle is equilateral.\n");
    } else if (side1 == side2 || side1 == side3 || side2 == side3) {
        printf("The triangle is isosceles.\n");
    } else {
        printf("The triangle is scalene.\n");
    }
}

void rootsOfQuadraticEquation() {

    float a, b, c, discriminant, root1, root2;

    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {

        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Roots are real and different.\n");
        printf("Root 1 = %.2f\n", root1);
        printf("Root 2 = %.2f\n", root2);

    } else if (discriminant == 0) {

        root1 = root2 = -b / (2 * a);
        printf("Roots are real and the same.\n");
        printf("Root 1 = Root 2 = %.2f\n", root1);

    } else {

        float realPart = -b / (2 * a);
        float imaginaryPart = sqrt(-discriminant) / (2 * a);

        printf("Roots are complex and different.\n");
        printf("Root 1 = %.2f + %.2fi\n", realPart, imaginaryPart);
        printf("Root 2 = %.2f - %.2fi\n", realPart, imaginaryPart);

    }
}

void main() {
    checkCharacterType();
    calculateElectricityBill();
    calculateIncomeTax();
    checkValidTriangle();
    checkTraingleType();
    rootsOfQuadraticEquation();
}