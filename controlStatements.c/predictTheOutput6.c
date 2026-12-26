#include<stdio.h>
int main(){
    int i = 65;
    char j = 'A';
    if(i==j)
        printf("C is WOW!");
    else
        printf("C is a headache");
    return 0;
}

/*
It works because in C a char is a small integer. When you write char j = 'A';, 
the variable stores the character's numeric code, which in ASCII is 65.
In if(i==j), j is first converted to int (this is called integer promotion), 
so the comparison is: 65 == 65   // true
*/

/*
char next = 'A' + 1;        // 'B'
char lower = 'A' + 32;      // 'a' since 'A'->65 'a'->97
int digit = '7' - '0';      // 7
*/