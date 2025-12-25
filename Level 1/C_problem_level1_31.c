#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the 3 digit value of a:\n");
    scanf("%d",&a);
    
    b = a%10 + (a/10)%10 + (a/100)%10;
    c = b%10 + (b/10)%10;

    if(b < 10)
    {
        printf("%d",b);
    }
    else
    {
        printf("%d",c);
    }
}