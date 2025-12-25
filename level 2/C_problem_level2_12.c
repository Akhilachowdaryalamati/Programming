#include<stdio.h>
int main()
{
     int i;
    int sum =0;
    printf("enter the number:\n");
    scanf("%d\n",&i);
    if(i<0)
         i = -1;
    while(i>0)
        {
            sum = sum+(i%10);
            i = i/10;
        }
        printf("%d\n",sum);
        return 0;

    
}