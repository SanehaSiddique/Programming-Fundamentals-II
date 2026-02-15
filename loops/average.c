#include<stdio.h>
//write a program that shows first ten numbers and their average using loops
//dated=30/7/23
//by Saneha Siddique
//to find the avg we should know the sum of the numbers, we can find the sum using loops
int main(){
    int num, avg,sum=0;
    //we are taking sum=0 because at initial basis sum is always zero
    for(int num=1; num<=10; num++){
        printf("%d\n", num);
        sum=sum+num;
        printf("Sum of the numbers is: %d\n",sum);
    }
    avg=sum/10;
    printf("Average=%d\n",avg);
    
    return 0;
}