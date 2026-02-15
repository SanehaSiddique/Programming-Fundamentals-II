#include<stdio.h>
//program to find the lcm between two numbers
//dated= 17/8/23
//by Saneha siddique 
int main(){
    int a,b,lcm;
    printf("Enter two numbers:\n");
    scanf("%d\n%d",&a,&b);
    for(lcm=1; lcm<=a*b; lcm++){
        if(lcm%a==0 && lcm%b==0)
        break;
    }
    printf("LCM is: %d\n", lcm);
    return 0;
}