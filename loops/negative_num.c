#include<stdio.h>
//write a program that a uses a for loop to enter a number from the user and then display it. The loop is terminated when the user enters a negative number.
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int num;
    
    //i was entering true value but remember that in C there is only 1/0 for true/false
    while (1)
    {
        printf("Enter Number: \n");
        scanf("%d", &num);
        if(num<0){
            break;
        }
    }
    
    printf("Thank You!\n");
    
    
    return 0;
}