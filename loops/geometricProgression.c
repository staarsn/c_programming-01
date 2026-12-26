//Display this GP(Geometric Progression) - 3,12,48... upto 'n' terms.
#include<stdio.h>
int main(){
    int a=3,n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(a>3)  printf(",");
        printf("%d",a);
        a *= 4; // it is equivalent to a = a*4;
    }
    printf("...");
    return 0;
}