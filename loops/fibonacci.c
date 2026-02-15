#include<stdio.h>
//print fibonacci sequence
//dated= 7/8/23
//by Saneha Siddique

int main(){
    int a=1, b=1, next_term=0;
    next_term=a+b;
    printf("Fibonacci sequence: %d, %d, ", a,b);
    while(next_term<=1000){
        printf("%d, ", next_term);
        a=b;
        b=next_term;
        next_term=a+b;
    }
    return 0;
}