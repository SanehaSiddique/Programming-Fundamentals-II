#include<stdio.h>
//write a function that prints salam if user is pakistani and prints Bonjour if user is French
//dated=4/8/23
//by Saneha Siddique

void salam();
void bonjour();

int main(){
    char ch;
    printf("Enter the nationality : ");
    scanf("%c", &ch);

    if(ch=='p'){
        salam();
    }
    else{
        bonjour();
    }
    return 0;
}

void salam(){
    printf("Salam!\n");
}
void bonjour(){
    printf("Bonjour!\n");
}