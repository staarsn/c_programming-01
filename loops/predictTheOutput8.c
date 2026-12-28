#include<stdio.h>
int main(){
    int i;
    while(i=10){ //We are always assigning i to 10, so this condition is always True.
        printf("\n%d",i);
        i = i + 1;
    }
    return 0;
}