#include<stdio.h>
#include<string.h>
//program to reverse a string using recursion
//by Saneha Siddique
//dated= 8/1/24
void stringReverse(char str[], int start, int end);

int main(){
    char str[100];
    printf("Enter a string;\n");
    fgets(str, 100, stdin);
    int length = strlen(str);
    stringReverse(str, 0, length-1);
    printf("%s\n",str);
    return 0;
}

void stringReverse(char str[], int start, int end){
    if(str[start] == '\0'){
        printf("%s \n",str);
        return;
    }
    else{
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        stringReverse(str, start+1, end-1);
    }
}