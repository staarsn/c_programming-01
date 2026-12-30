#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=65;j<65+n;j++){
            printf("%c ",(char)j); // (char)65 -> 'A', (char)66 -> 'B', (char)67 -> 'C'
        }
        printf("\n");
    }
    return 0;
}