#include<stdio.h>
//write a program that a uses a for loop to enter a number from the user. It displays the number if it is greater than 0 otherwise it inputs next number.
//dated= 7/8/23
//by Saneha Siddique
int main(){
    int num;
    while (1)
    {
        printf("Enter Number: \n");
        scanf("%d", &num);
        if(num<=0){
            printf("num is less than 0\n");
            continue;
        }
    }
    return 0;
}