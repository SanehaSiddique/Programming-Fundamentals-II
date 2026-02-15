#include<stdio.h>
//program to print the fibonacci series using recursion
//by Saneha Siddique
//dated= 2/1/24
void fibonacci(int n);

int main(){
    int n;
    printf("Enter number of terms: ");
    scanf("%d",&n);
    printf("%d  %d  ",0,1);  //printing first two numbers of series
    fibonacci(n-2);   //giving n-2 as argument because two numbers are printed
    printf("\n");
    return 0;
}

void fibonacci(int n){
    static int n1 = 0, n2 = 1, n3;  //taking static vars so that previous values remain
    if(n>0){
        n3 = n1 + n2;   //3rd number is the sum of previous two
        n1 = n2;
        n2 = n3;
        printf("%d  ",n3);
        fibonacci(n-1);   //recursive call
    }
}