#include<stdio.h>
//write a program that finds the hcf of two numbers
//dated= 17/8/23
//by Saneha Siddique
int main(){
    int a,b;
    printf("Enter two numbers: \n");
    scanf("%d\n%d",&a,&b);
    int hcf;
    hcf= (a<b)?a:b;
    for(hcf; hcf>=1; hcf--){
        if(a%hcf==0 && b%hcf==0)
        break;
    }
    printf("HCF is: %d\n",hcf);
    return 0;
}