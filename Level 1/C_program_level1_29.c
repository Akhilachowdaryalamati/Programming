#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the 4 digit value of a:\n");
    scanf("%d",&a);
    b = (a/10) % 10;
    c = (a/100) % 10;
    d = b + c;
    if(d > 10)
    {
        printf("success\n");
    }
    else
    {
        printf("failure\n");
    }
}