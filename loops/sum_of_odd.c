#include<stdio.h>
//write a program that print the sum of odd numbers between 1 and 100 
//dated=30/7/23
//by Saneha Siddique

int main(){
    int count, sum=0;
    while(count<=100){
        //here we put the % because we know that if the remainder divided by 2 is not zero then the number is an odd number
        if(count%2 !=0){
            sum=sum+count;
        }
        count++;
    }
    printf("Sum of odd integers is: %d\n",sum);
    return 0;
}

//program to find the sum of numbers between 1 and 100
// int main(){
//     int i, sum=0;
//     for(i=1; i<=100; i++){
//         sum=sum+i;
//         printf("%d\n", sum);
//     }
//     return 0;
// }