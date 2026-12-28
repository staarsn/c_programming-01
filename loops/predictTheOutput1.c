#include<stdio.h>
int main(){
    int j=1;
    while(j<100);
    {
        printf("\n%d",j);
        j++;
    }
    return 0;
}


/*

In C, a semicolon by itself counts as a complete statement that does nothing. A 
while loop repeats only the one statement (or one { } block) that comes right after 
its condition:

while (condition)
    statement;

So when you write while(j<100);, the thing right after the condition is ;. C takes 
that "do nothing" as your loop body:

while(j<100)
    ;          // this is what repeats

The program then does this:
1. Is 1 < 100? Yes, so do nothing.
2. Is 1 < 100? Yes, so do nothing.
3. This goes on forever, because nothing in the loop changes j.
Your { printf...; j++; } block comes after the loop, so the program never gets 
there. That's also why adding j++ didn't help: it's outside the loop.

*/