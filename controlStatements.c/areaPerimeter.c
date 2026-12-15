#include<stdio.h>
int main(){
    float b,h;
    printf("Enter breadth and height respectively: ");
    scanf("%f %f",&b,&h);
    float area=b*h;
    float perimeter=2*(b+h);
    if(area>perimeter){
        printf("The area of the rectangle is greater then the perimeter.");
    }
    else{
        printf("The area of the rectangle is not greater then the perimeter.");
    }
    return 0;
}