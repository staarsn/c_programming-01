/*Given a point (x,y), write a program to find out if it 
lies on the x-axis, y-axis or at the origin, viz. (0,0).*/
#include<stdio.h>
int main(){
    int x,y;
    printf("Enter x and y: ");
    scanf("%d %d",&x,&y);
    if(x==0 && y!=0){
        printf("The point lies on the y-axis.");
    }
    else if(x!=0 && y==0){
        printf("The point lies on the x-axis.");
    }
    else if(x==0 && y==0){
        printf("The point lies at the origin.");
    }
    else{
        printf("The point is not on the origin, x-axis, or y-axis.");
    }
    return 0;
}