//WAP to print reverse of a given number.
#include<stdio.h>
int main(){
    int n,r=0,lastDigit;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0){
        lastDigit = n%10;
        r = r + lastDigit;
        n = n / 10;
        if(n>0) r = r * 10;
    }
    printf("The reverse number is %d",r);
    return 0;
}