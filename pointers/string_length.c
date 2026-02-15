#include<stdio.h>
//program to find the string length using pointers
//dated= 14/12/23
//by Saneha Siddique
int length(char *str){
    int length=0;
    for(int i=1; str[i]; i++)
        length++;
    return length;
}

int main(){
    char str[50];
    printf("Enter string:\n");
    fgets(str, 50, stdin);
    printf("Length is: %d\n",length(str));

    return 0;
}