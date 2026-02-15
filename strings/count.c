#include<stdio.h>
//program to count total number of alphabets, special chars and digits in a string
//dated= 2/12/23
//by Saneha Siddique

int main(){
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);
    int countLetters = 0;
    int countDigits = 0;
    int countChars = 0;
    for(int i=0; str[i]; i++){
        if(str[i] >= '0' && str[i] <= '9')
            countDigits++;
        else if(str[i] >= 'A' && str[i] <= 'Z' || str[i] >= 'a' && str[i] <= 'z')
            countLetters++;
        else if(str[i] != ' ' && str[i] != '\n')
            countChars++;
    }
    printf("Total number of alphabets are: %d\n",countLetters);
    printf("Total number of digits are: %d\n",countDigits);
    printf("Total number of special characters are: %d\n",countChars);
    return 0;
}