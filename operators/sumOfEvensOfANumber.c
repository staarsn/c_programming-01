//WAP to print the sum of all the even digits of a given number.
#include<stdio.h>
int main(){
    int number, sum=0, lastDigit;
    printf("Enter a number: ");
    scanf("%d",&number);
    while(number>0){
        lastDigit = number%10;
        if(lastDigit%2==0){
            sum += lastDigit;
        }  
        number /= 10;
    }
    printf("The sum of all the even digits is %d.",sum);
    return 0;
}