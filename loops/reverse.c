#include<stdio.h>
//write a program that inputs a positive integer number from the keyboard and display its reverse number.
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int num, rev_num=0;
    printf("Enter the number to find reverse= \n");
    scanf("%d", &num);
    //while(num>0){
    //    rev_num= (rev_num*10)+(num%10); //num%10 is the last digit of the given integer
    //    num=num/10;
    //}
    for( ;num>0; num=num/10){
        rev_num=(rev_num*10)+(num%10); 
    }
    printf("The reverse of the given number is= %d\n", rev_num);
    
    return 0;
}