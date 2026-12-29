//Print the nth fibonacci number.
//1,1,2,3,5,8,13,21,34,55,89...
#include<stdio.h>
int main(){
    int a=1,b=1,c=1,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(int i=1;i<=(n-2);i++){
        c = a + b;
        a = b;
        b = c;
    }
    printf("The %dth fibonacci number is %d.",n,c);
    return 0;
}