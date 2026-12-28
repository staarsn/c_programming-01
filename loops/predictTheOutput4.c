#include<stdio.h>
int main(){
    int x = 4,y,z;
    y = --x; // x=3, y=3
    z = x--; // z=4, x=3
    printf("\n%d%d%d",x,y,z);
    return 0;
}