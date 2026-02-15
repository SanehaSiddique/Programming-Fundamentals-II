#include<stdio.h>
//display the sum of the series [1 11 111 1111 ...]
//dated= 16/8/23
//by Saneha Siddique
int main(){
    long int n, t=1;
    int sum=0;
    printf("Enter the number of terms in the series: ");
    scanf("%ld", &n);
    for(int i=1; i<=n; i++){
        sum=sum+t;
        printf("%ld   ", t);
        t=t*10+1;
    }
    printf("\nThe sum of the series is: %d\n", sum);
    return 0;
}