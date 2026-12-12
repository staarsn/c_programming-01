#include<stdio.h>
int main(){
    int a,b,division,multiplication,remainder; 
    printf("Ender a and b (Where, a>b): ");
    scanf("%d %d",&a,&b);
    division = a/b; //when we use '/' and int variables a,b c compiler drops the decimal part. 
    multiplication = division*b;
    remainder = a-multiplication; //remainder = a - (a/b)*b !!!!! also, remainder = a%b
    printf("The remainder when %d is divided by %d is : %d",a,b,remainder);
    return 0;
}

// divident = divisor*quotient + remainder
// remainder = divident - divisor*quotient
// a%b = a [b>a] !!!!!

/*
If, I changed the variables from int to float, the trick a - (a/b)*b 
will not work. Because, a/b won't throw away the decimal part, which is what integer 
division does.
*/