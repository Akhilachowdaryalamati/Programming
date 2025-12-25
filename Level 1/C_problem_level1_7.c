#include<stdio.h>

int main()
{
    int a,b;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b=(a/10)%10; //to print the tens digit of a number
    printf("%d",b);
    return 0;
}