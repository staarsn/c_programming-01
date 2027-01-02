#include<stdio.h>
int main(){
    int i,j,k,n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=(n-i);j++){
            printf("  ");
        }
        int a = 64;
        for(k=1;k<=(2*i-1);k++){
            //if(k<=n){   In row i, the letters should go up for the first i positions and then come back down. With k<=n, they keep going up until position 5 (since n = 5), no matter which row you're on. That's also why your last row was correct: there i equals n, so both conditions mean the same thing.
            if(k<=i){
                printf("%c ",(char)++a);
            }
            else{
                printf("%c ",(char)--a);
            }
        }
        printf("\n");
    }
    return 0;
}


//        A 
//      A B A 
//    A B C B A 
//  A B C D C B A 
//A B C D E D C B A 