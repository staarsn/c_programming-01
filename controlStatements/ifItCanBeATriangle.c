//Take 3 numbers input and tell if they can be the sides of a triangle.
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the lengths of a triangle: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a>=b && a>=c){
        if(a<(b+c)){
            printf("%d, %d, and %d can the sides of a triangle.",a,b,c);
        }
        else{
            printf("%d, %d, and %d can not the sides of a triangle.",a,b,c);
        }
    }
    else if(b>=a && b>=c){
        if(b<(a+c)){
            printf("%d, %d, and %d can be the sides of a triangle.",a,b,c);
        }
        else{
            printf("%d, %d, and %d can not be the sides of a triangle.",a,b,c);
        }
    }
    else{
        if(c<(a+b)){
            printf("%d, %d, and %d can be the sides of a triangle.",a,b,c);
        }
        else{
            printf("%d, %d, and %d can not be the sides of a triangle.",a,b,c);
        }
    }
    return 0;
}


//the condition can also be: if((a+b>c) && (b+c>a) && (c+a>b)){printf("valid triangle.");}