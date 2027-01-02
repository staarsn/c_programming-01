#include<stdio.h>
int main(){
    int i,j,k,l,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=(n-i);j++){
            printf("  ");
        }
        int a = 0;
        for(k=1;k<=i;k++){
            printf("%d ",++a);
        }
        for(l=1;l<=(i-1);l++){
            printf("%d ",--a);
        }
        printf("\n");
    }
    return 0;
}