#include<stdio.h>
int main() {
    int a, b, c,d,e,f,g;
    printf("enter the value of a:\n");
    scanf("%d", &a);
    b = a %100; // b is last two digits of a
    c = a/100; // c is remaining digits after removing last two digits
    d = a % 10; // d is last digit of a
    e = (a /10)%10; // e is second last digit of a 
    f = d*10 +e; // f is last two digits of a swapped
    g = c *100 + f; // g is the new number after swapping last two digits
    printf("%d", g);
    return 0;
}
