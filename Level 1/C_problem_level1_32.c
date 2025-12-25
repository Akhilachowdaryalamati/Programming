#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    printf("enter the value of b:\n");
    scanf("%d",&b);
    c = a + b;
    d = abs(a-b);

    if(c < 100)
    {
        printf("%d\n",c);
    }
    else 
    {
        printf("%d\n",d);
    }
}