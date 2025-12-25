#include<stdio.h>
int main() {
    int a, b, c,d,e; 
    printf("enter the value of a: \n");
    scanf("%d",&a);
    b = a %10 +(a/10)%10; //sum of digits
    c = b %2; //checking whether the sum is even or odd
    d = 5 * c; //multiplying by 5 if odd else multiplying by 0
    e = a - d; //subtracting the value obtained in previous step from the original number
    printf("%d",e);
    return 0;
}
