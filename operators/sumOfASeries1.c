//Print the sum of the series: 1-2+3-4+5-6.. upto 'n'-th terms. (using only if-else)
#include<stdio.h>
int main(){
    int number,sum;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number%2==0)
        sum = -(number/2);
    else
        sum = -((number-1)/2) + number; //even, sum = -(number/2) + number; works!!! since, number/2 ignores the decimal part for int data type.
    printf("The of the given series is %d.",sum);
    return 0;
}