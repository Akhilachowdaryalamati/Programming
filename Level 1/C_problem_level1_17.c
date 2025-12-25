#include <stdio.h>
int main()
{
    int a,b,c;
    printf("enter the value of a:\n");
    scanf("%d", &a);
    b = (a%10)*0; // b is last digit of a multiplied by 0
    c = (a/10)%10*10; // c is second last digit of a multiplied by 10
    printf("%d",c);
    return 0;
}