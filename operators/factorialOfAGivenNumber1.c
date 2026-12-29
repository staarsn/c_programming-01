//Print the factorial of a given number 'n'. (using for loop)
#include<stdio.h>
int main(){
    int n,i,product=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    // 5! = 1x2x3x4x5
    for(i=1;i<=n;i++){
        product = product * i;
    }
    printf("The factorial is %d.",product);
    return 0;
}