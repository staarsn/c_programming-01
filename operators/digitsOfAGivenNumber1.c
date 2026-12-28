//WAP to count digits of a given number.(1)
#include<stdio.h>
int main(){
    int number,digits=0,original;
    printf("Enter a number: ");
    scanf("%d",&number);
    original = number;
    for( ; number != 0 ; number/=10){
        digits++;
    }
    printf("%d has total digits: %d",original,digits);
    return 0;
}