#include<stdio.h>
//write a program that finds the sum of the squares of integers from 1 to n where n is a positive integer entered by the user.
//dated=1/8/23
//by Saneha Siddique
int main(){
    int integer;
    printf("Enter the integer= \n");
    scanf("%d", &integer);
    int i,sum=0;
    for(i=1; i<=integer; i++){
        sum=sum+(i*i);

    }
    printf("Sum of the squares of the integer is=%d \n",sum);
    return 0;
}