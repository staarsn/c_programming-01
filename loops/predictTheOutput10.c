#include<stdio.h>
int main(){
    int x=4,y=0,z; //Always make three dabba first.
    while(x>=0){
        if(x==y)
            break;
        else{
            printf("\n%d%d",x,y);
            x--;
            y++;
        }
    }
    return 0;
}