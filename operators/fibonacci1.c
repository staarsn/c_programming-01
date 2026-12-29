//Print first 'n' fibonacci numbers.
#include<stdio.h>
int main(){
    int a=1,b=1,sum=1,n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n==1)  printf("The 1st fibonacci term is %d.\n",sum);
    else if(n>1)  printf("The 1st fibonacci term is %d.\nThe 2nd fibonacci term is %d.\n",sum,sum);
    for(i=1;i<=(n-2);i++){
        sum = a + b;
        a = b;
        b = sum;
        printf("The %dth fibonacci term is %d.\n",(i+2),sum);
    }
    return 0;
}