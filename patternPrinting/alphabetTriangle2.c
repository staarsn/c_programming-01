#include<stdio.h>
int main(){
    int i,j,k,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=(n-i);j++){
            printf("  ");
        }
        int x = 65;
        for(k=1;k<=i;k++){
            printf("%c ",(char)x++);
        }
        printf("\n");
    }
    return 0;
}