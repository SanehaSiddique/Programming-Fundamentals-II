#include<stdio.h>
//number pattern right half pyramid
//dated= 31/8/23
//by Saneha Siddique
int main(){
    int i,j,k=0;     //if we want change in the i var we should initialize the value of k with 0
    for(i=1; i<=5; i++){
        k++;
        for(j=1; j<=5; j++){
            if(j<=i){
                printf("%d",k);
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}