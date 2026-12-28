//WAP to count digits of a given number.(2)
#include<stdio.h>
int main(){
    int number,digits=0;
    printf("Enetr a number: ");
    scanf("%d",&number);
    
    while(number!=0){
            number/=10;
            digits++;
    }

    if(digits==0){
        digits=1;
    }
    
    printf("The number of total digits are %d",digits);

    return 0;
}

//be careful with comparison operator '==' and assignment operator '=' !!!!!!!

/*
An int here can only hold values from -2,147,483,648 to 2,147,483,647, which is at most 10 digits. When you type something longer, 
scanf can't store it, so number ends up holding a different value and your loop counts that value's digits. long long holds bigger 
numbers, up to 19 digits, but your inputs are even longer than that. For very long numbers, read the input as text and count the 
characters.
*/