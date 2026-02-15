#include<stdio.h>
//alphabets pattern full pyramid
//dated= 28/8/23
//by Saneha Siddique
int main(){
    char alpha, ch;
    int i,j;
    printf("Enter Character: ");
    scanf("%c", &alpha);
    for(i=1; i<=alpha; i++){
        ch='a';
        for(j=1; j<=2*alpha-1; j++){
            if(j>=(alpha+1)-i&&j<=i+(alpha-1)){
                printf("%c ",ch);
                if(j<alpha)
                ch++;
                else
                ch--;
            }
            else
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}