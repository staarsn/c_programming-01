#include<stdio.h>
int main(){
    int i,j,k,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    int a = n-1;
    int b = 1;
    for(i=1;i<=n;i++){
        for(j=1;j<=a;j++){
            printf(" ");
        }
        a--;
        for(k=1;k<=b;k++){
            printf("*");
        }
        b += 2;
        printf("\n");
    }
    return 0;
}