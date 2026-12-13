#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number%5){
        printf("%d is not divisible by 5.",number);
    }
    else{
        printf("%d is divisible by 5.",number);
    }
    return 0;
}

// For c compiler any number other than 0 gives True!
// Whereas, only 0 give False!