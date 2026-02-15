#include<stdio.h>
//program that counts the digits of a given number using recursion
//dated= 4/12/23
//by Saneha Siddique

int count_dig(int n);

int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    printf("Number of digits: %d\n",count_dig(n));
    return 0;
}

//in recursion if we're definig a variable in the function it must be static so that the previous value of variabl does not lost
int count_dig(int n){
    static int count = 0;
    //base case
    if(n == 0){
        return 0;
    }
    else{  //recursive case
        count++;
        count_dig(n/10);
        return count;
    }
}