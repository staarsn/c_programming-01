#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    int a = 1;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ",a);
            a += 2;
        }
        printf("\n");
    }
    return 0;
}