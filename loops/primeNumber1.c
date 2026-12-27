#include<stdio.h>
int main(){
    int n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=2;i<n;i++){
        if(n%i==0){
            break;
        }
    }
    if(n>1 && n==i){
        printf("%d is a prime number.",n);
    }
    else{
        printf("%d is a composite number.",n);
    }
    return 0;
}