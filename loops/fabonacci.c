#include<stdio.h>
//print the fabonacci sequence
//dated= 7/8/23
//by Saneha Siddique

int main(){

    int a=1, b=1; //initialization of the two terms of the sequence
    int i= a+b; //i=next_term
    
    for(i=0; i<=100; a=b, b=i, i=a+b) 
    //here we already have first two terms of the sequence but we want to find the next terms which are in loop
        {
        printf("%d, ", i);
        
    }
    printf("\n");
    return 0;
}

