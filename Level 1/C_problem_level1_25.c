#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the 4 digit value of a: \n");
    scanf("%d",&a);
    b = a%10;
    c = (a/100)%10;
    d = (b==c);
    e = a - (5*d); // if last and middle digit are same subtract 5 from the number
    printf("%d",e);
    return 0;
}