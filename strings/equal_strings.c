#include<stdio.h>
//program to check two strings are equal or not
//dated= 2/12/23
//by Saneha Siddique

int main(){
    char str1[100];
    char str2[100];
    printf("Enter first string:\n");
    fgets(str1, 100, stdin);
    printf("Enter second string:\n");
    fgets(str2, 100, stdin);
    int flag = 0;
    for(int i=0,j=0; str1[i],str2[j]; i++,j++){
        if(str1[i] != str2[j]){
            flag = 1;
            break;
        }
    }
    if(flag == 1)
        printf("Strings are not equal\n");
    else
        printf("Strings are equal\n");
    return 0;
}