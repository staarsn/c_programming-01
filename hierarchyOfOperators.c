#include<stdio.h>
int main(){
    int i = 2*3/4+4/4+8-2+5/8; 
    //this is equivalent to int i = ((2*3)/4) + (4/4) + 8 - 2 + (5/8);
    printf("%d",i);
    return 0;
}

/*
The compiler also follows the BODMAS rule. Where, B O D/M A/S can be written like 
this. Where, Division = Multiplication and Addition = Subtraction in terms of precidence.
Also, the compiler goes from left to right. So, when both operators have same precedence,
it does the first operation that comes first from the left.
*/