/*#include<stdio.h>
int main()
{
    int i, sum =0;
    for (i =6;i>=1;i--)
    {
        sum = sum + i;
        printf("%d\n",sum); 
    }
    return 0;
}*/

// just to print the total sum of all the number 
#include<stdio.h>
int main()
{
    int i = 6;
    int sum = i *(i+2)/2;
    printf("%d",sum);
    return 0;
}