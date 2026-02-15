#include<stdio.h>
//write a program that prints all the odd positive integers less than 100 skipping those that are exactly divisible by 7
//dated=1/8/23
//by Saneha Siddique
int main(){
    for(int i=1; i<=100; i++){
        if(i%2 != 0 && i%7 !=0){
        printf("%d\n", i);
        }
    }
    return 0;
}