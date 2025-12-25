#include<stdio.h>
int main()
{
    int a,b,c,d,e,f;
    printf("enter the values a:\n");
    scanf("%d",&a);
    b = a%10;
    c = (a/10)%10*0;
    d = (a/100)%10;
    e = d*100 +c +b;
    printf("%d",e);
    return 0;
}