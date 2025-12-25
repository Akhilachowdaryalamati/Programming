#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = a%10;
    c = (a/10)%10;
    d = b + c;
    if(d == 10)
    printf("sucess\n");
    else
    printf("failure\n");
}