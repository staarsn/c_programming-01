#include<stdio.h>
int main(){
    int age1,age2,age3;
    printf("Enter the ages: ");
    scanf("%d %d %d",&age1,&age2,&age3);
    if(age1<=age2 && age1<=age3){
        printf("Rem is the youngest.");
    }
    else if(age2<=age1 && age2<=age3){
        printf("Siyam is the youngest.");
    }
    else{
        printf("Aju is the youngest.");
    }
    return 0;
}