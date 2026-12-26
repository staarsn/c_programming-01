//Take 3 positive integers input and print the greatest of them
#include<stdio.h>
int main(){
    int num1,num2,num3;
    printf("Enter three positive numbers: ");
    scanf("%d %d %d",&num1,&num2,&num3);
    if(num1>=num2 && num1>=num3){
        printf("%d is the greatest among 3 numbers.",num1);
    }
    else if(num2>=num1 && num2>=num3){
        printf("%d is the greatest among 3 numbers.",num2);
    }
    else{
        printf("%d is the greatest among 3 numbers.",num3);
    }
    return 0;
}