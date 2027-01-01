#include<stdio.h>
int main(){
    int n,a,i,j;
    printf("Enter number of rows: ");
    scanf("%d",&n);
    a=n;
    for(i=1;i<=n;i++){
        for(j=1;j<=a;j++){
            printf("* ");
        }
        a--; // Game changer.
        printf("\n");
    }
    return 0;
}