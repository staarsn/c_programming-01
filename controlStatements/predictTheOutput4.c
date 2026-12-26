#include<stdio.h>
int main(){
    int x=3,y,z;
    y = x = 10;
    z = x < 10;
    printf("\nx = %d y = %d z = %d",x,y,z);
    return 0;
}


// True = -3,-2,-1,1,2,3,... (anything other then zero is concidered to be true.)
// False = 0 (only zero is concidered to be false.)