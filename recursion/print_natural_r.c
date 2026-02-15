#include<stdio.h>
//write a recursive program to print first n natural numbers
//by Saneha Siddique
//dated= 17/11/23

void printN(int n){
    if(n>0){
        printN(n-1);
        printf("%d\n",n);
    }
}
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d",&n);
    printN(n);
    return 0;
}