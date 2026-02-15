#include<stdio.h>
//write a program that checks wether a number is armstrong or not
//dated= 8/8/23
//by Saneha Siddique
int main(){
    int original_num, num, remainder, sum=0;
    printf("Enter 3-digit Number: ");
    scanf("%d",&num);
    original_num=num;
    while(original_num!=0){
        remainder= original_num%10;
        sum= sum+ remainder*remainder*remainder;
        original_num = original_num/10;
    }
    if(sum==num){
        printf("%d is an Armstrong number\n", num);
    }
    else{
        printf("%d is not an Armstrong number\n", num);
    }
    return 0;
}