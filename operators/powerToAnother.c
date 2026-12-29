//Two numbers are entered through the keyboard. Write a program to find the 
//value of one number raised to the power of another.
#include<stdio.h>
int main(){
    int num1,num2,power=1;
    printf("Enter the number and its power: ");
    scanf("%d %d",&num1,&num2);
    for(int i=1;i<=num2;i++){
        power = power * num1;
    }
    printf("%d raised to the power %d is %d.",num1,num2,power);
    return 0;
}