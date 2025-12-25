#include <stdio.h>
int main( )
{
    int a,b;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = (a/100)%10; // to print the hundreds digit of a number
    printf("%d",b);
    return 0;
}