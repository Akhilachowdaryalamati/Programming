#include<stdio.h>
int main()
{
   int a, b, c, d, e, f, g;
    printf("enter the value of a:\n");
    scanf("%d", &a);
    b = a % 100; // b is last two digits of a
    c = a / 100; // c is remaining digits after removing last two digits
    d = (a/1000)%10; // 
    e = (a /100)%10; // 
    f = (d*100)+(e*10);
    g = f + b;
    printf("%d", g);
    return 0;
}