// Take integer input and print the absolute value of that integer.

#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number>=0){
        printf("The absolute value is %d.",number);
    }
    else{
        number = -number;
        printf("The absolute value is %d.",number);
    }
    return 0;
}