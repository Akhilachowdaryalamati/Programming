#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = a % 10;
    printf("%d",b); // to print the last digit of a number
    return 0;
}