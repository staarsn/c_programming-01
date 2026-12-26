/*Any year is input through the keyboard. Write a program to determine 
whether the year is leap year or not.*/

#include<stdio.h>
int main(){
    int year;
    printf("Eneter a year: ");
    scanf("%d",&year);
    if((year%400==0)||((year%100!=0)&&(year%4==0))){
        printf("%d is a leap year.",year);
    }
    else{
        printf("%d is not a leap year.",year);
    }
    return 0;
}

/*
A year will be a leap year if it is divisible by 400 or, it is not divisible by 100
and divisible by 4.
*/