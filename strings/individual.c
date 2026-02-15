#include<stdio.h>
//program to separate characters in a string
//dated= 2/12/23
//by Saneha Siddique

int main(){
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);
    int i=0; 
    while(str[i]){
        printf("%c ",str[i]);
        i++;
    }
    printf("\n");
    return 0;
}