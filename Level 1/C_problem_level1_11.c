#include <stdio.h>

int main ()
{
    int a,b;
    printf("enter the value of the  a :\n");
    scanf("%d",&a);

    b = (a/10)%10 + a%10; //wich adds tens and unit place 
                        //b = (a/10)%10; gives you tens place
                        //c = a%10; gives you a unit place
                        //d = b+c;
                        //printf("%d",d);
    printf("%d",b);
    return 0;
}