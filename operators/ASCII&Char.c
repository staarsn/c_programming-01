//Write a program to print all the ASCII values and their equivalent characters of 26 alphabets using a for loop.
#include<stdio.h>
int main(){
    char i;
    for(i=65;i<=90;i++) // 'A' -> 65, 'Z' -> 90
        printf("ASCII value of %c is %d.\n",i,i);
    for(i=97;i<=122;i++)
        printf("ASCII value of %c is %d.\n",i,i);
    return 0;
}