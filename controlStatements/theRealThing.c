#include<stdio.h>
int main(){
    int a;
    char ch = 'a';
    if(3 + 2%5)
        printf("This works\n");
    if(a=10)
        printf("Even this works\n");
    if(-5)
        printf("Surprisingly even this works\n");
    if('A')
        printf("Hello!\n");
    if(ch)
        printf("World\n");
    if(ch = 'g')  // ch is no longer 'a'. now, ch is equal to 'g'. 'g' -> 103
        printf("ALHAMDULILLAH\n");
    if(ch == 'g')
        printf("ALHAMDULILLAH ALLAH! I LOVE YOU, ALLAH. YOU ARE THE BEST ALLAH. ALHAMDULILLAH ALLAH FOR EVERYTHING! PLEASE ALLAH NEVER STOP HELPING ME, I'M NOTHING WITHOUT YOU ALLAH.");
    return 0;
}