#include<stdio.h>
//write a program that inputs number from user and print it in words
//dated= 10/8/23
//by Saneha Siddique
int main(){
    int num, rev=0;
    printf("Enter number: ");
    scanf("%d", &num);
    //we will have to find the reverse of the number because we can start recognizing num only from last digit
    while(num!=0){
        rev= rev*10 + num%10;
        num=num/10;
    }
    //now we use the switch case in the while loop
    while(rev!=0){
        switch (rev%10)
        {
            case 0:
            printf("Zero ");
            break;
            case 1:
            printf("One ");
            break;
            case 2:
            printf("Two ");
            break;
            case 3:
            printf("Three ");
            break;
            case 4:
            printf("Four ");
            break;
            case 5:
            printf("Five ");
            break;
            case 6:
            printf("Six ");
            break;
            case 7:
            printf("Seven ");
            break;
            case 8:
            printf("Eight ");
            break;
            case 9:
            printf("Nine ");
            break;
        
            default:
            break;
        }
        rev=rev/10;
    }
    return 0;
}