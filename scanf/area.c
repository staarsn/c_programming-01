#include<stdio.h>
int main(){

    float r,a; //r=radius of the circle, a=area
    printf("Enter radius: ");
    scanf("%f", &r);
    a = 3.1416*r*r;
    printf("Area of the circle: %f", a);

    return 0;
}