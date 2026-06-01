#include <stdio.h>

int add(int a, int b) // Function to add two numbers
{
    int sum;
    sum = a + b;
    printf("The sum of 2 numbers is %d\n", sum);
}
int sub(int a, int b)  //Function to subtract two numbers
{
    int difference;
    difference = a - b;
    printf("The difference of 2 numbers is %d\n", difference);
}
int mult(int a, int b) // Function to multiply two numbers
{
    int product;
    product = a * b;
    printf("The product of 2 numbers is %d\n", product);
}
int divd(int a, int b)  // Function to divide two numbers
{
    int divd;
    divd = a / b;
    printf("The division of 2 numbers is %d\n", divd);
}
int main() {
    int num1, num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    
    add(num1, num2);
    sub(num1, num2);
    mult(num1, num2);
    divd(num1, num2);
    
    return 0;
}
