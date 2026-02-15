#include<stdio.h>
//star pattern 7
//dated= 31/8/23
//by Saneha Siddique
int main(){
    int i,j;
    for(i=1; i<=5; i++){
        for(j=1; j<=9; j++){
            if(j<=6-i || j>=4+i){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}