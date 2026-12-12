//take float input and print the fractional part of the real number.
#include<stdio.h>
int main(){
    float a;
    printf("Enter a floating point number: ");
    scanf("%f",&a);
    int b = a;
    float c = a-b;
    
    /* printf("The fractional part of %f is %f",&a,&c); Wrong!!!!! do not use '&' 
    inside printf(), unless you intentionally want to print the address. */

    printf("The fractional part of %f is %f",a,c); //Correct!!!!!
    return 0;
}