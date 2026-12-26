// Display this AP - 1,3,5,7,9.. upto 'n' (n-th term) terms.
// maneh, besically, n tomo pod porjonto ai series ta dekhayte bolse.

#include<stdio.h>
int main(){
    int i,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=(2*n-1);i+=2){  //for(starting value; condition to continue; update after each round). So the middle part isn't the last term itself but the condition i <= lastTerm.
        if(i>1) printf(",");
        printf("%d",i);
    }
    return 0;
}