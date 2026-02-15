#include<stdio.h>
//write a program that inputs number from user and gives sum of them
//dated= 8/8/23
//by Saneha Siddique
int main(){
    int num;
    int sum=0;
    printf("Enter number: ");
    scanf("%d", &num);
    while(num>0){
        sum= sum+(num%10); //here num%10 is always used to find a digit which will be the last digit of the given number
        num=num/10; //this is the updation statement. after the last digit it will find second last, third last and so on.

    }
    printf("Sum of the digits is: %d\n", sum);
    return 0;
}