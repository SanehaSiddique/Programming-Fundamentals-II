#include<stdio.h>
//write a function to print a table for user
//dated= 7/8/23
//by Saneha Siddique

void printTable(int n);

int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    printTable(n); //variable in calling statement is called argument/actual parameter
    return 0;
}

void printTable(int n){ //variable in function is called parameter/formal parameter
    for(int i=1; i<=10; i++){
        printf("%d\n", n*i);
    }
}