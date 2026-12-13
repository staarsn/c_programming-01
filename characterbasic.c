#include<stdio.h>
int main(){
    // char ch = 'a';
    // char ch = '#';
    // char ch = '5';
    // char ch = ' '; 
    // char ch = ')';
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);
    // scanf(" %c",&ch); printf(" %c",ch);
    /*When we need to take multiple character input, why should we use a ' '(space) 
    before '%c'(character type data's formate specifier)? When you type e and press Enter, 
    the input buffer actually contains e and a newline \n. scanf("%c") reads the e, but the \n 
    stays in the buffer. If you later call scanf("%c") again, it would read 
    that leftover \n as the character instead of waiting for new input.
    The space before %c tells scanf to skip any whitespace (spaces, tabs, newlines) 
    before reading the character, so it reliably gets the next real character you type.
    With a single scanf like your program, it works either way, but the space is a good 
    habit, especially when you read characters after numbers or strings.*/
    printf("Character:%c\n",ch);
    // printf("ASCII Value of %c is %d.",ch);   Wrong?!
    printf("ASCII Value of %c is %d.",ch,ch); //Right!?
    /*Rule of thumb: the number of format specifiers in printf must always match 
    the number of arguments you pass.*/
    return 0;
}

