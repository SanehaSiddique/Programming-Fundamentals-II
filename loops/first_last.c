#include<stdio.h>
//write a program that finds first and last digit of a number
//dated= 9/8/23
//by Saneha Siddique
int main(){
    int num;
    printf("Enter Number: ");
    scanf("%d", &num);
    
    //finding the last digit
    int last_digit;
    last_digit= num%10;
    //finding the first digit
    int first_digit;
    first_digit=num;
    while(first_digit>=10){
        first_digit=first_digit/10;
    }
    printf("First digit: %d\n",first_digit);
    printf("Last digit: %d\n",last_digit);
    
    return 0;
}
