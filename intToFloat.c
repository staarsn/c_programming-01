//take integer as input and print half of the number:
#include<stdio.h>
int main(){
    int a;
    printf("Enter an integer number: ");
    scanf("%d",&a);
    float b = a/2.00;
    printf("Half of %d is %.3f",a,b);
    return 0;
}