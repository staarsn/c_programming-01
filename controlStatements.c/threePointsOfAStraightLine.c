/*Given three points (x1,y1),(x2,y2) and (x3,y3), write a program to check if 
all the three points fall on one straight line.*/
#include<stdio.h>
int main(){
    int x1,y1,x2,y2,x3,y3,m1,m2;
    printf("Enter the value of x1 and y1: ");
    scanf("%d %d",&x1,&y1);
    printf("Enter the value of x2 and y2: ");
    scanf("%d %d",&x2,&y2);
    printf("Enter the value of x3 and y3: ");
    scanf("%d %d",&x3,&y3);
    // m1 = (y2-y1)/(x2-x1);
    // m2 = (y3-y2)/(x3-x2);
    if(((y2-y1)*(x3-x2))==((y3-y2)*(x2-x1))){
        printf("The three points are on a straight line.");
    }
    else{
        printf("The three points are not on a straight line.");
    }
    return 0;
}
/*
The problem is integer division. m1 and m2 are int, and so are all 
the coordinates, so C throws away the decimal part of each slope.
With your input (5,5), (7,3), (5,6):
m1 = (3-5)/(7-5) = -2/2 = -1
m2 = (6-3)/(5-7) = 3/-2 = -1.5, which C truncates to -1
So m1 == m2, and it wrongly says the points are on a line.
There's also a second bug: if x2 == x1 or x3 == x2 (a vertical segment),
you divide by zero, and the program will likely crash.
The fix is to avoid division altogether. Instead of checking
(y2−y1) / (x2−x1) = (y3−y2) / (x3−x2)
cross-multiply and check:
(y2−y1) × (x3−x2) = (y3−y2) × (x2−x1)
*/