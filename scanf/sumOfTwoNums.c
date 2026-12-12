#include<stdio.h>
int main(){
    float a,b,sum;
    printf("Enter first number: ");
    scanf("%f",&a);
    printf("Enter second number: ");
    scanf("%f",&b);
    sum = a+b;
    printf("The summation of the two given numbers are: %.3f",sum);
    return 0;
}