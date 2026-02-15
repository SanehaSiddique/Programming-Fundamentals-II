#include<stdio.h>
//program to find maximum number between two numbers using pointers
//dated= 14/12/23
//by Saneha Siddique
int main(){
    int a,b;
    printf("Enter two numbers:\n");
    scanf("%d%d",&a,&b);
    int *p, *q;
    p = &a;
    q = &b;
    if(*p > *q)
        printf("Max is = %d\n", *p);
    else
        printf("Max is = %d\n", *q);
    return 0;
}