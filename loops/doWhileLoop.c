#include<stdio.h>
int main(){
    int i=10;    
    do{   //do-while runs the loop for the first time without checking the condition.
        printf("Hello");
        i++;
    }while(i<10);

    // while(i<10){   //while loop first always checks the condition then runs the loop. 
    //     printf("Hello");
    //     i++;
    // }

    return 0;
}

//usually while-loop ar do-while loop ar moddhe kono parthokko nai, just ami jodi 
//akbar condition check korano charai loop chalaite chai, tahole do-while loop use korbo.