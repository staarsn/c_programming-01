#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        int a = 0;
        for(j=1;j<=(2*i-1);j++){
            if(j<=((2*i-1)+1)/2){
                printf("%d ",++a);
            }
            else{
                printf("%d ",--a);
            }
        }
        printf("\n");
    }
    return 0;
}