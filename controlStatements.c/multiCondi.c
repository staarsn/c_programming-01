#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number==5 || number<10){
        printf("%d",number);
    }
    else{
        printf("the number is not between 5 and 10");
    }
    return 0;
}

/*
'&&' -> logical operator and
'||' -> logical operator or
*/