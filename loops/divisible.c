#include<stdio.h>
//take a number from the user and tell the factors of the number
//dated=7/8/23
//by saneha siddique

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if(n%i ==0){
            printf("Factor of the given number is: %d\n", i);
        }
    }
    return 0;
}