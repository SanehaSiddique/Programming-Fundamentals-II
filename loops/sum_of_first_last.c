#include<stdio.h>
//write a program to find the sum of the first and last digit of a number enter by the user
//dated= 10/8/23
//by Saneha Siddique
int main(){
    int num;
    printf("Enter Number: ");
    scanf("%d", &num);
    int last;
    last= num%10;
    // int first;
    // first=num;
    // while(first>=10){
    //     first=first/10;
    // }
    int sum;
    // sum= last+first;
    // printf("First Digit: %d\n",first);
    for( ;num>=10; num=num/10); 
    sum=last+num;
    printf("First Digit: %d\n",num);
    printf("Last Digit: %d\n",last);
    printf("sum: %d\n",sum);
    return 0;
}