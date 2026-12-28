#include<stdio.h>
int main(){
    int x=5;
    printf("%d\n",x);
    printf("%d\n",x++); //x++ means, use x, then increment. So, after printing x=5, x will be, x=6 
    printf("%d\n",++x); //++x means, increment, then use x. So, after incrementing x=6+1=7, x will be, x=7
    
    int p=4,q,r;
    q = --p;
    r = p--;
    printf("\n%d%d%d",p,q,r);

    return 0;
}