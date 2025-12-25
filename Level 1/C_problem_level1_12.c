#include <stdio.h>
int main()
{
    int a,b;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = (a/100)%10+(a/10)%10+a%10;
    printf("%d",b);
    return 0;
}