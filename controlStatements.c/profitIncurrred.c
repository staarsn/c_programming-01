#include<stdio.h>
int main(){
    int costPrince,sellingPrince;
    printf("Enter cost price and selling price respectively: ");
    scanf("%d %d",&costPrince,&sellingPrince);
    if(sellingPrince>costPrince){
        int profit = sellingPrince-costPrince;
        printf("Profit amount: %d",profit);
    }
    else if(sellingPrince<costPrince){
        int incurred = costPrince-sellingPrince;
        printf("Incurred amount: %d",incurred);
    }
    else{
        printf("The cost price and the selling price is the same.");
    }
    return 0;
}