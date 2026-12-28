//write a program to print sum of digits of a given number. (using while loop)
#include<stdio.h>
int main(){
    int number,sum=0,lastDigit;
    printf("Enter a number: ");
    scanf("%d",&number);
    while(number>0){
        lastDigit = number%10;
        sum += lastDigit;
        number /= 10;
    }
    printf("The sum of all the digits of the number is %d.",sum);
    return 0;
}