//Display this GP-100,50,25,12.5... upto 'n' terms.
#include<stdio.h>
int main(){
    float a=100;
    int n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(a<100)  printf(",");
        printf("%0.4f",a);
        a /= 2;
    }
    return 0;
}