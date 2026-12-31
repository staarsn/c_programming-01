// 1 
// 0 1 
// 1 0 1        
// 0 1 0 1
#include<stdio.h>
int main(){
    int i,j,n,a;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        a = 1;
        for(j=1;j<=i;j++){
            if(i%2){
                printf("%d ",a);
                a = !a;
            }
            else{
                printf("%d ",!a);
                a = !a;
            }
        }
        printf("\n");
    }
    return 0;
}
