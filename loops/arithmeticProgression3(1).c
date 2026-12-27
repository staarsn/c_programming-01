//Display this AP-100,97,94... upto all terms which are positive. (Where we use different variable in the comdition.)
#include<stdio.h>
int main(){
    int i,a=100;
    for(i=1;a>=0;i++){
        if(a<100) printf(",");
        printf("%d",a);
        a -= 3;
    }
    return 0;
}