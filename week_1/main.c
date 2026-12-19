#include<stdio.h>
#include<math.h>

void helloWorld(){
    printf("Hello World\n");
}

void arthemetic(){

    int a,b;

    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);

    printf("Sum: %d\n",a+b);
    printf("Difference: %d\n",a-b);
    printf("Product: %d\n",a*b);
    printf("Division: %d\n",a/b);
    printf("Quotient/Remainder: %d\n", a%b);
}

void swapNumbers() {

    int a, b, c;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    c = a;
    a = b;
    b = c;

    printf("After swapping: %d %d\n", a, b);
}

void rectangleAreaAndPerimeter() {

    int length, breadth;

    printf("Enter length and breadth of rectangle: ");
    scanf("%d %d", &length, &breadth);

    printf("Area of rectangle: %d\n", length * breadth);
    printf("Perimeter of rectangle: %d\n", 2 * (length + breadth));
}

void simpleInterest() {

    float principal, rate, time, interest;

    printf("Enter principal amount, rate of interest and time (in years): ");
    scanf("%f %f %f", &principal, &rate, &time);

    interest = (principal * rate * time) / 100;

    printf("Simple Interest: %.2f\n", interest);
}

void compoundInterest() {

    float principal, rate, time, amount;

    printf("Enter principal amount, rate of interest and time (in years): ");
    scanf("%f %f %f", &principal, &rate, &time);

    amount = principal * pow((1 + rate / 100), time);

    printf("Compound Interest: %.2f\n", amount - principal);
}

void main() {
    helloWorld();
    arthemetic();
    swapNumbers();
    rectangleAreaAndPerimeter();
    simpleInterest();
    compoundInterest();
}