#include<stdio.h>
#include<math.h>
int main()
{
    int  i;
    int count = 0;
    printf("enter the intiger number:\n");
    scanf("%d\n",&i);
   
    if ( i == 0 )
    {
        count = 1;
    }
    else
    {
        if(i<0)
        i = -i;
    
    while(i>0)
    {
        i = i/10;
        count++;
    }
}
    printf("total number of digits: %d\n",count);
    return 0;
}