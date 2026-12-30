#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){  //number of lines / rows -> i 
        for(int j=1;j<=n;j++){  //1 2 3 4 5... //number of columns -> j
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}