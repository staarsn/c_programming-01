//Take positive integer input and tell if it is a three digit number or not.
#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    // if(99<number<1000){ Wrong!!!!!
    /*
    C doesn't treat this as a range check. It evaluates left to right: 99<number 
    gives 1 (true) or 0 (false), and then that result is compared with 1000. Since 
    0 or 1 is always less than 1000, the condition is always true. That's why my 
    terminal shows "It is a three digit number." for 56789, which is a 5-digit number.
    */
    if((number>99)&&(number<1000)){
        printf("It is a three digit number.");
    }
    else{
        printf("It is not a three digit number.");
    }
    return 0;
}