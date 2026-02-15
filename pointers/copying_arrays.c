#include<stdio.h>
//program to copy arrays using pointers
//by Saneha Siddique
//dated= 4/1/24

void copy1(char * const s1, const char * const s2);  //function prototype for copying using array notation(we're using *const as arrays are const pointers)
void copy2(char * s1, const char * s2);   //function prototype for copying using pointers notation
//const char * is used for constant string
int main(){
    char string1[20];
    char string2[] = "Hello";

    copy1(string1, string2);
    printf("String 1 is: %s\n",string1);

    char string3[20];
    char *string4 = "World";

    copy2(string3, string4);
    printf("String 3 is: %s\n", string3);
}

void copy1(char * const s1, const char * const s2){
    for(int i=0; (s1[i] = s2[i]) != '\0'; i++);
}

void copy2(char * s1, const char * s2){
    for( ; (*s1 = *s2) != '\0'; s1++, s2++);
}