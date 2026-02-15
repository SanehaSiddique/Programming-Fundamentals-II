#include<stdio.h>
//factorial of n
//dated= 8/8/23
//by Saneha Siddique

//three basic steps to solve recursion problem
//step 1: assume that the function is already made
//step 2: recursive function
//step 3; base case
int fact(int n);

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    printf("Factorial is: %d\n", fact(n));
    return 0;
}

//recursive function
int fact(int n){
    //to apply recursive function first step is to find a base value 
    if(n==0){      //because 0! = 1
        return 1;
    }
    return (n*fact(n-1));
}
//if base case is not defined then the recursion has stack overflow