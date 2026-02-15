#include<stdio.h>
//write a program to display alphabets from A to Z loops
//dated=30/7/23
//by Saneha Siddique
// int main(){
//     for(char ch='A'; ch<='Z'; ch++){
//         printf("%c\n",ch);
//     }
//     return 0;
// }

//lets try this program using while loop
// int main(){
//     char ch='A';
//     while (ch<='Z')
//     {
//         printf("%c\n", ch);
//         ch++;
//     }
    
//     return 0;
// }

//lets try this program using do-while loop
int main(){
    char ch='A';
    do
    {
        printf("%c\n", ch);
        ch++;
    } while (ch<='Z');
    
    return 0;
}