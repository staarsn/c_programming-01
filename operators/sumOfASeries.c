//Print the sum of the series: 1-2+3-4+5-6.. upto 'n'-th terms.
#include<stdio.h>
int main(){
    int number,i,sum=0;
    printf("Enter a number: ");
    scanf("%d",&number);
    for(i=1;i<=number;i++){
        if(i%2)  sum += i; //odd add
        else  sum -= i; //even subtract
    }
    printf("The summation of the series is %d",sum);
    return 0;
}

//'%' gives the remainder after division, so i % 2 is 0 for even numbers and 1 for positive odd numbers.