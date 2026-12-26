#include<stdio.h>
int main(){
    float b,h;
    printf("Enter breadth and height respectively: ");
    scanf("%f %f",&b,&h);
    float area=b*h;
    float perimeter=2*(b+h);
    if(area>perimeter){
        printf("The area of the rectangle, %f is greater then the perimeter, %f.",area,perimeter);
    }
    else{
        printf("The area of the rectangle, %f is not greater then the perimeter, %f.",area,perimeter);
    }
    return 0;
}