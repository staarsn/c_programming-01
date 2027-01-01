#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter number of rows: ");
    scanf("%d",&n);
    int a=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=(a*2-1);j+=2){
           printf("%d ",j);
        }
        a++;
        printf("\n");
    }
    return 0;
}

/*Target:
1
1 3
1 3 5
1 3 5 7
1 3 5 7 9
*/