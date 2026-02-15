#include<stdio.h>
//a class of 35 students takes an examintaion in which marks range from 0 to 100 write a program which finds; a) avg marks b) no. of students failed(marks below 50) c) no. of students who scored 100 marks
//dated= 5/8/23
//by Saneha Siddique
int main(){
    int marks, i, total=0;
    float avg;
    for(i=1; i<=35; i++){
        printf("Enter the marks= \n");
        scanf("%d", &marks);
        total= total+marks;
        if(marks<50){
            printf("Fail\n");
        }
        if(marks==100){
            printf("Full marks\n");
        }
    }
    avg= total/35;
    printf("Average= %f\n", avg);
    printf("Failed Students= %d\n", total);
    printf("Students who scored full marks= %d\n", total);
    return 0;
}