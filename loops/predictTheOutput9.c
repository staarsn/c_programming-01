#include<stdio.h>
int main(){
    int x=4,y=0,z;
    while(x>=0){
        x--;
        y++;
        if(x==y)
            continue;
        else
            printf("\n%d%d",x,y); //NOTE: '\n' mane holo 'ENTER' !!! not new line or skip line!!!!! so, careful!!!!!!!!!!
    }
    return 0;
}