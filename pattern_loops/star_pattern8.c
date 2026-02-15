#include<stdio.h>
//diamond pattern 8
//dated= 31/8/23
//by Saneha Siddique
int main(){
    int i,j,k=0;
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        i<=(n/2)+1 ? k++: k--;
        for(j=1; j<=n; j++){
            if(j>=(((n+1)/2)+1)-k && j<=(((n+1)/2)-1)+k){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}