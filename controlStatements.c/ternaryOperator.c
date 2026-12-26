#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    (n%2) ? printf("%d is an odd number.",n):printf("%d is an even number.",n);
    return 0;
}

/*
ternary operator:

condition? exp1:exp2;

if condition is true the expression 1 will be 
executed otherwise expression 2 will be executed. 
*/