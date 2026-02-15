#include<stdio.h>
//write a program that tells wether a number is a prime number or not
//dated= 10/8/23
//by Saneha Siddique
int main(){
    int n, i;
    printf("Enter number: ");
    scanf("%d", &n);
    //to check wether a number is prime or not we start checking from 2
    //we'll run the loop for upto num-1 so that we can find is there any number in between which can divide the given num
    for(i=2; i<=n-1; i++){ 
        if(n%i==0){
            break;
        }
        //if we find the factor the loop will break
        //if not then loop is completed until condition becomes false
    }
    if(i==n){
        printf("%d is a prime number\n",n);
    }
    else{
        printf("%d is not a prime number\n",n);
    }
    return 0;
}