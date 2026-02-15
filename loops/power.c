#include<stdio.h>
//write a program to find power. take number and power from the user
//dated= 7/8/23
//by Saneha Siddique
int main(){
    int base, exponent, power=1;
    printf("Enter the number: ");
    scanf("%d", &base);
    printf("Enter Power: ");
    scanf("%d", &exponent);
    
    for(int i=1; i<=exponent; i++){
        power= power*base;
        
    }
    printf("%d^%d= %d\n",base,exponent,power);
    return 0;
}