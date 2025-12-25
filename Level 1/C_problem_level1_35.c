#include<stdio.h>
int main() 
{
    int a,b,c,d,e,f;
    printf("enter the the 3 digit value of a: \n");
    scanf("%d",&a);
    printf("enter the 3 digit value of b: \n");
    scanf("%d",&b);
    c = (a%10 + (a/100)%10);
    d = (b%10 + (b/100)%10);
    e = a%10 + (a/10)%10 + (a/100)%10;
    f = b%10 + (b/10)%10 + (b/100)%10;
    if (c > d)
    {
        printf("%d",e);
    }
    else
    {
        printf("%d",f);
    }
}