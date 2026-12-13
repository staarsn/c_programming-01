//The expression x = 4 + 2 % -8 evaluates to what?

#include<stdio.h>
int main(){
    int x = 4+2%-8; //It can be written like x = 4 + (2%-8) 
    printf("%d",x);
    return 0;
}

/*
According to BODMAS rule, and also the higher precidence rule, "%" > "/,*" > "+,-"
modulas operator has higher precedence then /,* and +,- !!!!! 
*/

// remainder = a - (a/b)*b
// so, here it does not matter if b is (+)ve or (-)ve. since a<b, a will be 
// the ans of a%b !!!!! a%b = a !!!!!

// -10 % 3 = -1 (dividend -10 is negative, so remainder is -1)
// 10 % -3 = 1 (dividend 10 is positive, so remainder is 1)