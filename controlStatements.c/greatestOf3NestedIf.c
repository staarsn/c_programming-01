// Take three positive integer input and print the greatest of them.
#include<stdio.h>
int main(){
    int num1,num2,num3;
    printf("Enter three positive integer number: ");
    scanf("%d %d %d",&num1,&num2,&num3);
    if(num1>num2){ //num2 is out of race.
        if(num1>num3){
            printf("%d is the greatest.",num1);
        }
        else{ //num3>num1     num3>num1>num2
            printf("%d is the greatest.",num3);
        } 
    }
    else{ //num1 is out of race.
        if(num2>num3){
            printf("%d is the greatest.",num2);
        }
        else{ //num3>num2     num3>num2>num1
            printf("%d is the greatest.",num3);
        }
    }
    return 0;
}