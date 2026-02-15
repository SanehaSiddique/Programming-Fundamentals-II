#include<stdio.h>
//write a program that checks wether a number is palindrome or not
//dated= 10/8/23
//by Saneha Siddique
int main(){
    int n, num, rev=0;
    printf("Enter Number: ");
    scanf("%d", &n);
    //here we are going to use the num given by the user so we just copy the number n to another variable num
    num=n;
    while(n!=0){
        rev= (rev*10) +(n%10);
        n= n/10;
    }
    if(rev==num){
        printf("%d is a palindrome number.\n", num);
    }
    else{
        printf("%d is not a palindrome number.\n", num);
    }
    return 0;
}