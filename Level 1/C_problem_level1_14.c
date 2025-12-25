#include<stdio.h>

int main ()
{
    int a,b,c,d,e;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b=(a%10); //unit place
    c=(a/10)%10; //tens place
    d=a/100; //hundreds place (for three digit number it gives directly a number in hundreds place)
    e = b*100 + c*10 + d;
    printf("%d",e);
    return 0;

}