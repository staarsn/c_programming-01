//Print the factorial of a given number 'n'.
#include<stdio.h>
int main(){
    int n,factorial = 1;
    printf("Enter a number: ");
    scanf("%d",&n);
    int original = n;
    while(n>1){
        factorial *= n;
        n--;
    }
    printf("The factorial of %d is %d.",original,factorial);
    return 0;
}