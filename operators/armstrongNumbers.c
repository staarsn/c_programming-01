//Write a program to print out all Armstrong numbers between 1 and 500. If sum of cubes of 
//each digit of the number is equal to the number itself, then the number is called an 
//Armstrong number. For example, 153 = (1*1*1) + (5*5*5) + (3*3*3)
#include<stdio.h>
int main(){
    int n,lastDigit,sum; //not sum=0; wrong
    printf("The Armstrong numbers are:\n");
    for(int i=1;i<=500;i++){
        n = i;
        while(n>0){
        lastDigit = n%10;
        sum = sum + lastDigit*lastDigit*lastDigit;
        n = n/10;
        }
        if(i==sum) printf("%d ",sum);
        sum = 0; //start fresh for each number!!!!!!!!!!IMPORTANT!!!!!! 
        /*
        Otherwise sum is never reset. You set it to 0 once, before the for loop, so it keeps adding the 
        cubes from every number. After i=1, sum is 1; at i=2 it becomes 1 + 8 = 9; and it soon grows far 
        beyond i, so they never match again. To fix it, set sum = 0 before starting iteration:
        */
    }
    return 0;
}