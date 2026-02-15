#include<stdio.h>
//program that tells the arrays of pointers which are actually used to store strings in an array
//by Saneha Siddique
//dated= 3/1/24

int main(){
    const char *suit[4] = {"Hearts", "Diamonds", "Spades", "Clubs"};

    for(int i=0; i<4; i++){
        printf("Suit [%d] : %s\n", i+1, suit[i]);
    }
}