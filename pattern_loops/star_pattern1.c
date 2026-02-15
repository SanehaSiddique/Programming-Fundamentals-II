#include<stdio.h>
//star pattern 1 right half pyramid
//dated= 30/8/23
//by Saneha Siddique
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j<=i){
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