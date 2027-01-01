#include<stdio.h>
int main(){
    int m;
    printf("Enter no. of rows: ");
    scanf("%d",&m);
    int n;
    printf("Enter no. of columns: ");
    scanf("%d",&n);
    for(int i=1;i<=m;i++){  //OUTER LOOP -> NUMBER OF LINES!!!!! (ROWSSSSSSSS!!!!!)
        // *******... upto n number of stars!!!!!
        for(int i=1;i<=n;i++){  //INNER LOOP -> NUMBER OF STARS IN EACH LINE. (COLUMNSSSSS!!!!!)
            printf("*");
        }
        printf("\n");
    }
    return 0;
}