#include<stdio.h>
//alphabets right half pyramid
//dated= 31/8/23
//by Saneha Siddique
int main(){
    int i,j,k=64;

    for(i=1; i<=5; i++){
        k++;
        for(j=1; j<=5; j++){
            if(j<=i){
                printf("%c",k);
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}