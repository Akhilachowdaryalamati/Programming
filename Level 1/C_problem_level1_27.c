#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the 3 digit value of a:\n");
    scanf("%d",&a);
    b = a%10;
    c = (a/10)%10;
    d = (a/100)%10;
    e = b + c+ d;
    if(e == 10)
    {
        printf("success\n");
    }
    else
    {
        printf("failure\n");
    }
    return 0;
}