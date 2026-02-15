#include<stdio.h>
//write a program that can print the table of any given number
//dated=30/7/23
//by Saneha Siddique
int main(){
    int num;
    printf("Enter number: \n");
    scanf("%d",&num);
    
    for(int i=1; i<=10; i++){
        printf("%d * %d = %d\n", num,i,num*i);
    }
    return 0;
}