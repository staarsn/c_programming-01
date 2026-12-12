#include<stdio.h>
int main(){

    float si,p,r,t; //si=simple interest, p=principle, r=rate, t=time
    p = 555555;
    r = 15;
    t = 3;
    si = (p*r*t)/100;
    printf("%f",si);
    
    return 0;
}