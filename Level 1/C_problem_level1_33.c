#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the 2 digit value of a:\n");
    scanf("%d",&a);
    printf("enter the 2 digit value of b:\n");
    scanf("%d",&b);
    c =  (a/10)%10 + a%10;
    d =  (b/10)%10 + b%10;
    if(c > d)
    {
        printf("%d",c);
    }
    else
    {
        printf("%d",d);
    }
    return 0;
}