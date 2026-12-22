#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    if((number%5==0)||(number%3==0)){
        printf("The number is divisible by either 5 or 3.");
    }
    else{
        printf("The number is not divisible by either 5 or 3.");
    }
    return 0;
}