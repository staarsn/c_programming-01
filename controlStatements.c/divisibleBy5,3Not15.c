#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(((number%5==0)||(number%3==0)) && (number%15!=0)){
        printf("%d is divisible by 5 or 3, but not divisible by 15.",number);
    }
    else{
        printf("%d does not satisfy the condition.",number);
    }
    return 0;
}