#include<stdio.h>
//keep taking numbers as input from user until user enters an odd number
//dated=1/8/23
//by Saneha siddique
int main(){
    int n=1;
    do
    {
        printf("Enter number= \n");
        scanf("%d", &n);
        
        if(n%2 != 0){
            break;
        }
    } while (1);
    printf("Thank You!\n");
    return 0;
}
//"break" makes us out of the loop as well as nested loops. It breaks all the loops and executes the statements which are out of the loop.
//"continue" just skips the iteration and then after the particular skip iteration the loop runs normal.