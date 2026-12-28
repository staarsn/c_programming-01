//WAP to print the sum of all the odd digits of a given number.
#include<stdio.h>
int main(){
    int number,sum=0,lastDigit;
    printf("Enter a number: ");
    scanf("%d",&number);
    while(number>0){
        lastDigit = number%10;
        if(lastDigit%2) sum += lastDigit;
        number /= 10;
    }
    printf("The sum of all the odd numbers is %d.",sum);
    return 0;
}