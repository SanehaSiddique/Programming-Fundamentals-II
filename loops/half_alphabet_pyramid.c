#include<stdio.h>
//print the half alphabetical pyramid
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int i,j;
    char alphabet='A', input;
    printf("Enter the uppercase letter you want in the end: \n");
    scanf("%c", &input);
    for(i=1; i<=(input-'A'+1); i++){
        for(j=1; j<=i; j++){
            printf("%c", alphabet);
        }
        alphabet++;
        printf("\n");
    }
    return 0;
}