#include<stdio.h>
#include<math.h>
int main()
{
    int i,count=0;
    printf("enter the number:");
    scanf("%d",&i);
    
    int last = i % 10; // Get the last digit
    int temp = i;
    while (temp >= 10) // Loop until temp is a single digit
     {
        temp = temp / 10; // Remove the last digit
    }
    int first = temp; // The remaining digit is the first digit
    temp = i;
    while (temp > 0) // Loop to remove digits until only the last digit remains
    {
        count ++; //  Increment count for each digit
        temp = temp / 10; // Remove the last digit
    }
    int middle = (i / 10) % (int)pow(10, count - 1); // Extract middle digits
    int result = last * pow(10, count - 1) + middle * 10 + first; // Form the new number
    printf("Number after swapping first and last digits: %d\n", result); 
    return 0;
}
