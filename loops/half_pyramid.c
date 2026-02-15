#include<stdio.h>
//print the half pattern of * (nested loops)
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int rows, i ,j;
    printf("enter the number of rows: \n");
    scanf("%d", &rows);
    for(i=1; i<=rows; i++){
        for(j=1; j<=i; j++){
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}