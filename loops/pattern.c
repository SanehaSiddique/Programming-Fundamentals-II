#include<stdio.h>
//write a program to print a pattern with 4 rows and 5 columns
//dated=3/8/23
//by Saneha Siddique
//nested loops: a loop within the another loop is called the nested loop.
int main(){
    int rows, columns;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of colomns: ");
    scanf("%d", &columns);
    for(int i=1; i<=rows; i++){
        for(int j=1; j<=columns; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}