//Display this AP=4,7,10,13,16... upto 'n' terms (nth terms). (without maths)

#include<stdio.h>
int main(){
    int a=4,i,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){ //I am running the loop 1 to n times to get 4 to n-th term of the series.
        if(a>4)  printf(",");
        printf("%d",a);
        a += 3;
    }
    return 0;
}