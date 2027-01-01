#include<stdio.h>
int main(){
    int i,j,n,a;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        a = 0;
        for(j=1;j<=i;j++){
            printf("%c ",(char)(a+65));    //a+65 = 0+65 = 65; (char)65 -> 'A'
            a++;
        }
        printf("\n");
    }
    return 0;
}