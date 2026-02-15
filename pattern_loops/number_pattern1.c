#include<stdio.h>
//number pattern 1
//dated= 31/8/23
//by Saneha Siddique
int main(){
    int i,j,k;
    for(i=1; i<=4; i++){
        k=1;                    //initializing the value of k is an imp step
        for(j=1; j<=7; j++){
            if(j>=5-i && j<=i+3){
                printf("%d", k);
                j<4 ? k++ : k--;
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}