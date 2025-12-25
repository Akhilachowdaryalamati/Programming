#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the the 3 digit value of a: \n");
    scanf("%d",&a);
    b = (a/10)%10; //getting the tens digit
    c = b % 2;//checking whether the tens digit is even or odd
    d =  5*c;//multiplying by 5 if odd else multiplying by 0
    e = a-d;
    printf("%d",e);
    return 0;
}