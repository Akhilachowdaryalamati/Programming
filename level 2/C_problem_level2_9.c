#include<stdio.h>
int main()
{
    int i = 15 ,sum = 0;
    loop: 
        if(i<=95)
   {
    sum = sum + i;
    i = i +10;
    goto loop;
   }
   printf("%d\n",sum);
   return 0;
}
