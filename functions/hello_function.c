#include<stdio.h>
//this is the first function program
//dated=4/8/23
//by Saneha Siddique

//function declaration/prototype(it tells the computer)
void printhello();


int main(){//function call(uses the work)
    printhello();
    printhello();
    printhello();
    return 0;
}

//function definition(does the work)
void printhello(){
    printf("Hello World!\n");
}