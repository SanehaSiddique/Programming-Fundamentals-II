#include<stdio.h>
//write a program that displays product of all odd numbers from 1 to 10 using loops.
//dated=30/7/23
//by Saneha Siddique
int main(){
    int i=1, product=1;
    do
    {
        if (i%2 !=0)
        {
            product=product*i;
        }
        i++;
    } while (i<=10);
    printf("The product is=%d\n", product);
    
    return 0;
}