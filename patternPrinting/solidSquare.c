#include<stdio.h>
int main(){
    int n; // n is the number of rows and columns here, both.
    printf("Enter a number: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int i=1;i<=n;i++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}