#include<stdio.h>
int main(){
    int n,i,total=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        total *= i;
        printf("The factorial of %d is %d.\n",i,total);
    }
    return 0;
}