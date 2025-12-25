#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = (a%10)*0+2;
    c = (a/10)%10;
    d = (a/100)%10;
    e = d*100+ c*10 + b;
    printf("%d",e);
    return 0;
}