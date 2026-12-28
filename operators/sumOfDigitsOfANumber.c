//write a program to print sum of digits of a given number.
#include<stdio.h>
int main(){
    int number,sum=0,lastDigit;
    printf("Enter a number: ");
    scanf("%d",&number);
    for( ;number>0;number/=10){
        lastDigit = number % 10;
        sum += lastDigit;
    }
    printf("The sum of all the digits in the number is %d.",sum);
    return 0;
}