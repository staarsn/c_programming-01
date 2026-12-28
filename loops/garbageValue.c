#include<stdio.h>
int main(){
    int j; //j ar initialization ar shomoy kichu assign na korle j te garbage value store hoy.
    printf("%d\n",j);
    while(j<=4071424){ //tai sudhu garbage value theke condition a kom ba soman hole j print hobe, nahoy na.
        printf("\n%d",j);
        j++;
    }
    return 0;
}