#include<stdio.h>
int main(){
    int i=2,j=3,k,l;
    float a,b;
    k = i/j*j; //for c compiler (i/j*j) is not equal to (i/j*j) !!!!!
    l = j/i*i;
    a = i/j*j;
    b = j/i*i;
    printf("%d %d %f %f",k,l,a,b);
    return 0;
}