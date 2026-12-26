#include<stdio.h>
int main(){
    int n,i;
    printf("Enter how many times you want to run the loop: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        printf("Hello World.\n");
    }
    printf("%d",i);
    return 0;
}