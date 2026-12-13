// Take positive integer input and tell if it is even or odd.

#include<stdio.h>
int main(){
    int number;
    printf("Enter a positive integer number: ");
    scanf("%d",&number);
    if(number%2){
        printf("%d is an odd number.",number); 
        //Thins statement will only eveluate when number%2 gives 1, which means number will be odd.
    }
    else{
        printf("%d is an even number.",number);
        //Thins statement will only eveluate when number%2 gives 0, which means number will be even.
    }
    return 0;
}