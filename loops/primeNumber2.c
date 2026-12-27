#include<stdio.h>
int main(){
    int a=0,n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=2;i<n;i++){ //this condition works for 2 too because, when i=2, i<2 becomes false at the first step. so the loop doesn't run, and a remains 0.
        if(n%i==0){
            a=1;
        }
    }
    if(n==1 || n==0 || n<0){
        printf("%d is neither a prime or a composite number.",n);
    }
    else if(a==0){
        printf("%d is a prime number.",n);
    }
    else{
        printf("%d is a composite number.",n);
    }
    return 0;
}