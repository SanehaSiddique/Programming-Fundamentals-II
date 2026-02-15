#include<stdio.h>
//program that shows the basic declaration of pointers
//dated= 14/12/23
//by Saneha Siddique
int main(){
    int m = 10;
    int *z = &m;
    printf("m = %d\n",m);
    printf("address of m by z = %p\n",z);
    printf("value of m by z = %d\n", *z);
    return 0;
}