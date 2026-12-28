//WAP to count digits of a given number.
#include<stdio.h>
int main(){
    int number,digit=0;
    printf("Enter a number: ");
    scanf("%d",&number);
    int original = number;

    //for(int i=1;number==0;i++){ //notice: number==0(it's comparing), not number=0(it's assigning, so always true.)
    //A for loop runs while the condition is true. number==0 means "keep going while number 
    //is 0", but 43567 isn't 0, so the loop never runs and digit stays 0. You want number != 0.
    
    for(int i=1;number!=0;i++){
        number /= 10; // number = number/10;
        digit++;
    }
    printf("%d has total digits: %d",original,digit);
    return 0;
}