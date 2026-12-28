//WAP to print reverse of a given number. (1)
#include<stdio.h>
int main(){
    int number, lastNumber, reverse = 0;
    printf("Enter a number: ");
    scanf("%d",&number);
    while(number>0){
        reverse *= 10;
        lastNumber = number%10;
        reverse += lastNumber;
        number /= 10;
    }
    printf("The reversed number is %d",reverse);
    return 0;
}