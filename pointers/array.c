#include<stdio.h>
//program that stores n elements in an array and print the array using pointers
//dated= 14/12/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter size:\n");
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d", a+i);
    }
    for(int i=0; i<n; i++){
        printf("%d  ", *(a + i));
    }
    printf("\n");
    return 0;
}