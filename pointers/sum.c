#include<stdio.h>
//program in c to add two numbers using pointers
//dated= 14/12/23
//by Saneha Siddique
// int main(){
//     int a,b;
//     int *ptr1, *ptr2;
//     printf("Enter two numbers:\n");
//     scanf("%d%d",&a, &b);
//     ptr1 = &a;
//     ptr2 = &b;
//     int sum;
//     sum = *ptr1 + *ptr2;
//     printf("Sum of two numbers is = %d\n",sum);
//     return 0;
// }


//find the sum through call by reference

int sum(int *, int *);
int main(){
    int a,b;
    printf("Enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("Sum = %d\n",sum(&a,&b));
    return 0;
}

int sum(int *p, int *q){
    int sum;
    sum = *p + *q;
    return sum;
}