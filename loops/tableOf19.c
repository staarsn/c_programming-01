#include<stdio.h>
int main(){
    int i;
    for(i=1;i<=10;i++) //the condition can also be: for(i=19;i<=190;i+=19) printf("%d ",i);
        printf("19 X %d = %d\n",i,(i*19));
    return 0;
}