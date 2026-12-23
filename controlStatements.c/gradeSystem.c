#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number>=90 && number<=100){
        printf("Excellent.");
    }   
    else if(number>=80 && number<90){
        printf("Very Good.");
    }
    else if(number>=70 && number<80){
        printf("Good.");
    }
    else if(number>=60 && number<70){
        printf("Can do better.");
    }
    else if(number>=50 && number<60){
        printf("Average");
    }
    else if(number>=40 && number<50){
        printf("Below average");
    }
    else{
        printf("Fail");
    }
    return 0;
}