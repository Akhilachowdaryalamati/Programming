#include<stdio.h>

int main ()
{
    int a,b;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b=a%10; // to print the last digit of a number or unit digit or before decimal
    printf("%d",b);
    return 0;
}