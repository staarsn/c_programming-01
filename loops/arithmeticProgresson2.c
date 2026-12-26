//Display this AP=4,7,10,13,16... upto 'n' terms (nth terms).
#include<stdio.h>
int main(){
    int n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=4;i<=(3*n+1);i+=3){
        if(i>4) printf(",");
        printf("%d",i);
    }
    return 0;
}