#include<stdio.h>
int main()
{
    int a,b,c,d,e,f;
    printf("enter the 4 digit value of a:\n");
    scanf("%d",&a);
    b = a%10;
    c = (a/10) % 10;
    d = (a/100) % 10;
    f = (a/1000) % 10;
    e = d+c;
    if( (e == 10) && (b > 7) || (c > 7) || (d > 7) || (f > 7) )
    {
        printf("success\n");
    }
    else
    {
        printf("failure\n");
    }

}