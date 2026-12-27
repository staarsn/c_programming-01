//Display this AP-100,97,94... upto all terms which are positive.
#include<stdio.h>
int main(){
    int i;
    for(i=100;i>=0;i-=3){
        if(i<100)  printf(",");
        printf("%d",i);
    }
    return 0;
}