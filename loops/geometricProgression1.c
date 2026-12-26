//Display this GP(Geometric Progression) - 1,2,4,8,16,32... upto 'n' terms.
#include<stdio.h>
int main(){
    int a=1,i,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(a>1) printf(",");
        printf("%d",a);
        a *= 2;
    }
    return 0;
}