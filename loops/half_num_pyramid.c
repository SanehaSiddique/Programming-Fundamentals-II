#include<stdio.h>
//print the half numbers pyramid
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int i,j,rows;
    printf("Enter the no. of rows: \n");
    scanf("%d", &rows);
    for(i=1; i<=rows; i++){
        for(j=1; j<=i; j++){
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}