#include<stdio.h>
//write a program that inputs number and gives its cube
//dated= 16/8/23
//by Saneha Siddique
int main(){
    int num, cube;
    printf("Enter number: ");
    scanf("%d", &num);
    for(int i=1; i<=num; i++){
        cube=i*i*i;
        printf("Number is: %d\n Cube is: %d\n", i,cube);
    }
    return 0;
}