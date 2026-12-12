#include<stdio.h>
int main(){
    int x;
    printf("%d ",&x); //notice: it is &x, not only x. &x indicates the address of the x.
    printf("%p ",&x); //lucky worked.
    printf("%p",(void*)&x); //correct way to know the address of x.
    return 0;
}

/*
4	%d	Prints the address as a decimal integer. Wrong format for a pointer, which is why you get the warning.	6422300
5	%p	Prints the address in hexadecimal, the proper pointer format. But &x is int*, not void*, so it's technically not correct.	0061FF1C
6	%p with cast	Same hex output, but with the correct type, so it's fully correct.	0061FF1C
*/

//0061FF1C in hex equals 6422300 in decimal. They're the same number written in two bases.

/*Why line 4 only worked by luck: your compiler is 32-bit 
(addresses are 8 hex digits, 4 bytes), so a pointer happens 
to be the same size as an int. On a 64-bit compiler, %d would 
print only part of the address or garbage. Always use %p for 
addresses.*/
