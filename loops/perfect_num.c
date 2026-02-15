#include<stdio.h>
//write a program to check wether a number is perfect or not
//a perfect number is a number that is equal to the sum of its factors excluding itself
//dated= 16/8/23
//by saneha siddique
int main(){
    int n, i,sum=0;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(i=1; i<n; i++){
        
        if(n%i==0){
            printf("The factor of %d is: %d\n",n,i);
            sum= sum+i;
        }
        
    }
        printf("Sum is: %d \n", sum);
    if(sum==n){
            printf("%d is a perfect number\n", n);
    }
    else{
        printf("%d is not a perfect number\n", n);
    }
    return 0;
}