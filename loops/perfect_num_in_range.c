#include<stdio.h>
//write a program to find the perfect numbers in a given range
//dated= 16/8/23
//by Saneha Siddique
int main(){
    int i,n,sum;
    int sn, en;
    printf("Input the starting number: ");
    scanf("%d", &sn);
    printf("Input the ending number: ");
    scanf("%d", &en);
    printf("The perfect numbers are: ");
    for(n=sn; n<=en; n++){
        i=1;
        sum=0;
        while(i<n){
            if(n%i==0)
                sum= sum+i;
                i++;
        }
        if(sum==n)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}