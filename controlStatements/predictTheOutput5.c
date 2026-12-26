#include<stdio.h>
int main(){
    int k = 35;
    printf("\n%d %d %d",(k==35),(k=50), (k>40));
    return 0;
}


/*
Why you got 0 50 0 ?
Your compiler appears to have evaluated the arguments from right to left.

C doesn't require left-to-right evaluation of function arguments. It's a natural 
assumption because we read that way, and the %ds are matched left to right. But 
the order in which the arguments are computed is a separate thing, and the standard 
leaves it unspecified.

Why C leaves it open ?
It gives compilers freedom to generate the fastest code for each processor. Some calling 
conventions pass certain arguments on the stack, where pushing the last one first is 
convenient, so many compilers happen to work right to left.
*/