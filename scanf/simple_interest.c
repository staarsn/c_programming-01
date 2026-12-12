#include<stdio.h>
int main(){

    float principal,rate,time,si;
    // printf("Enter principal: %f",principal); Wrong!
    printf("Enter principal: "); //Right!
    scanf("%f",&principal);
    // printf("Enter rate: %f",rate); Wrong!
    printf("Enter rate: "); //Right!
    scanf("%f",&rate);
    // printf("Enter time: %f",time); Wrong!
    printf("Enter time: "); //Right!!
    scanf("%f",&time);
    si = (principal*rate*time)/100;
    printf("Simple Interest is: %f\n", si);

    return 0;
}