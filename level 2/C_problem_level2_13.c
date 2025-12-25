#include<stdio.h>
int main()
{
    int i,rev = 0;
    printf("enter the number:\n");
    scanf("%d",&i);
     if(i<0)
     i = -1;
    
        while(i>0){
        rev=rev*10+(i%10);
        i=i/10;
        }
    
    printf("%d",rev);
    return 0;
}