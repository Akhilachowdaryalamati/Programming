#include <stdio.h>
int main() 
{
    int i,a;
    printf("enter the number:");
    scanf("%d",&i);
    a = i % 10; // Get the last digit
    if(a%2==0)
    {
        printf("%d\n",i);
    }
    else
    {
        printf("%d\n",i-1);
    }
}













