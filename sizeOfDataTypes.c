//The expression, a = 30*1000+2768; evaluates to what?

#include<stdio.h>
int main(){
    // int a = 30*1000+2768; It gives a=32768 if I use int data type.
    short a = 30*1000+2768; // It gives a=-32768 if I use short data type!!!!!
    printf("%d",a);
    return 0;
}