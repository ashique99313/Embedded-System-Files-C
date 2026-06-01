#include <stdio.h>
float add(float a, float b) // Function to add two numbers
{
    float sum;
    sum =(a + b);

    return sum;
}
float sub(float a,float b) //Function to subtract two numbers
{
    float diff;
    diff =(a - b);

    return diff;
}
float mult(float a, float b)  // Function to multiply two numbers
{   
    float product;
    product =(a * b);

    return product;
}
float divd(float a, float b)  // Function to divide two numbers
{
    float quotient;
    if (b == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 0;
    }else
    {
    quotient =(a / b);
    return quotient;
    }
}
    float main() {
        float num1, num2, result;
        char op;
        printf("Simple Calculator\n");
        printf("******************\n");
        
        printf("\nEnter the first number: ");
        scanf("%f", &num1);

        printf("\nEnter the operator(+, -, *, /) : ");
        scanf(" %c", &op);

        printf("\nEnter the second number: ");
        scanf("%f", &num2);
        switch(op)
        {
            case '+':
        result = add(num1, num2);
        printf("The sum of two numbers is %f and %f is %f\n", num1, num2, result);
        break;
        case'-':
        result = sub(num1,num2);
        printf("The difference of two numbers %f and %f is %f\n", num1, num2, result);
        break;
        case '*':
        result = mult(num1, num2);
        printf("The product of two numbers is %f and %f is %f\n", num1, num2, result);
        break;
        case '/':
        result = divd(num1, num2);
        printf("The quotient of two numbers %f and %f is %f\n", num1, num2, result);
        break;
        default:
        printf("Invalid operator! Please use +, -, *, or /.\n");
        }
        printf("Result is = : %.2f\n", result);
        return 0;
    }  