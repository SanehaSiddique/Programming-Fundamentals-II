#include<stdio.h>
//print fibonacci sequence
//dated 8/8/23
//by Saneha Siddique
int fib(int n);

int main(){
    
    fib(5);
    printf("Fibonacci = %d\n",fib(5));
    return 0;
}

int fib(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fibNm1 = fib(n-1);
    int fibNm2 = fib(n-2);
    int fibN = fibNm1 + fibNm2;
    // printf("Fibonacci sequence of %d is: %d\n", n, fibN);
    return fibN;
}