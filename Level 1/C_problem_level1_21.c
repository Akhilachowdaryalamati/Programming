#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the of a:\n");
    scanf("%d",&a);
    b = a%2; //checking whether the number is even or odd
    c = 5 * b; //if odd multiply by 5 else multiply by 0
    d  = a - c; //subtracting the value obtained in previous step from the original number
    printf("%d",d);
    return 0;

}