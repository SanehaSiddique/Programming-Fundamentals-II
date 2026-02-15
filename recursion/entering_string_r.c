#include<stdio.h>
//program to enter a string using recursion
//by Saneha Siddique
//dated= 2/1/24
void input(void);

int main(){
    printf("Enter a word:\n");
    input();
    printf("\n");
    return 0;
}

void input(void){
    char c;
    if((c = getchar()) != '\n'){
        input();
        printf("%c",c);
    }
}