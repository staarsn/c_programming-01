#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=65;j<=65+i;j++){
            printf("%c ",(char)j);
        }
        printf("\n");
    }
    return 0;
}