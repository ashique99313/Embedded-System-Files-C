#include <stdio.h>

int main()
{
    int num1, i;
    
    printf("Simple counter\n");
    printf("***************\n");
    
    printf("Enter an integer: \n");
    scanf("%d",&num1);

for(i=1; i<=num1; i++)
{
    printf("%d\n",i);
}
for(i=num1; i>=1; i--)
{
    printf("%d\n",i);
}
    return 0;
}