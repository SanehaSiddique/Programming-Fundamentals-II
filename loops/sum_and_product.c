#include<stdio.h>
//write a program that displays the sum of positive odd numbers and the product of positive even numbers from 1 to 10
//dated=1/8/23
//by Saneha Siddique
int main(){
    int i,sum=0, product=1;
    for(i=1; i<=10; i++){
        if(i%2 !=0){
            sum=sum+i;
            
        }
        else if(i%2 ==0){
            product=product*i;
            
        }
    }
    printf("Sum of odd numbers is= %d\n", sum);
    printf("Product of even numbers is= %d\n", product);
    return 0;
}