#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    if((number%5==0)&&(number%3==0)){
        printf("The number is divisible by both 5 and 3.");
    }
    else{
        printf("The number is not divisible by both 5 and 3.");
    }
    return 0;
}