#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("enter the value of a:\n");
    scanf("%d", &a);
    b = a % 10; // b is last digit of a
    c = ((a/10)%10)*0+1; // c is second last digit of a multiplied by 0 plus 1
    d = c*10+b;
    printf("%d", d);
    return 0;
}