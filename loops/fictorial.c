#include<stdio.h>
//write a program that inputs a number from the user and displays fictorial of that number using loops
//dated=30/7/23
//by Saneha Siddique
int main(){
    int fact, i, ans=1;
    //here fact is the number whose factorial is to be found
    printf("Enter number \n");
    scanf("%d", &fact);

    for (int i=1; i<=fact; i++)
    {
        ans= ans*i;
    }
    
    printf("Factorial of the given number is=%d \n", ans);
    return 0;
}