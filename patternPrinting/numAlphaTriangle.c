#include<stdio.h>
int main(){
    int i,j,n,a;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%2){
            a = 1;
            for(j=1;j<=i;j++){
                printf("%d ",a);
                a++;
            }
        }
        else{
            a = 1;
            for(j=1;j<=i;j++){
                printf("%c ",(char)(a+64));   // (char)(1+64)=(char)(65)='A' !!!!!!!!!
                a++;
            }
        }
        printf("\n");
    }

    return 0;
}



//Print this pattern:
//1
//A B
//1 2 3
//A B C D
//1 2 3 4 5