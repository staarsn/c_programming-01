//WAP to print the sum of given number and its reverse.
#include<stdio.h>
int main(){
    int number,lastDigit,original,reverse=0,sum;
    printf("Enter a number: ");
    scanf("%d",&number);
    original = number;
    while(number>0){
        lastDigit = number % 10;
        reverse = reverse * 10;
        reverse = reverse + lastDigit;
        number = number / 10;
    }
    sum = original + reverse;
    printf("The summation of the given number and its reverse is %d.",sum);

    return 0;
}