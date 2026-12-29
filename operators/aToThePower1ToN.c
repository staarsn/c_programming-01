#include<stdio.h>
int main(){
    int a,b,power=1; // a = base, b = power
    printf("Enter the base and the power: ");
    scanf("%d %d",&a,&b);
    for(int i=1;i<=b;i++){
        power = power * a;
        printf("%d raised to the power %d is %d.\n",a,i,power);
    }
    return 0;
}