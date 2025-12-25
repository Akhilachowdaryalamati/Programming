#include <stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    b = a%10; //unit place
    c = (a/10);
    d = (b*10)+c;
    printf("%d",d);
    return 0;
}