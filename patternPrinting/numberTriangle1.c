#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        int a=1;
        for(j=1;j<=(2*i-1);j++){
            printf("%d ",a);
            a++;
        }
        printf("\n");
    }
    return 0;
}