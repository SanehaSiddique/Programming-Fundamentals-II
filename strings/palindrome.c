#include<stdio.h>
//program to check wether a string is palindrome or not
//dated= 2/12/23
//by Saneha Siddqiue

int main(){
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);
    //removing the new line char if present
    for(int i=0; str[i]; i++){
        if(str[i] == '\n'){
            str[i] = '\0';
            break;
        }
    }
    int count=0;
    for(int i=0; str[i]; i++){
        count++;
    }
    int flag = 1;
    for(int i=0, j=count-1; i<j; i++,j--){
        if(str[i] != str[j]){
            flag = 0;
            break;
        }
    }
    if(flag == 1){
        printf("Palindrome\n");
    }
    else{
        printf("Not palindrome\n");
    }
    return 0;
}