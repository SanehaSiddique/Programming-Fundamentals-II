#include<stdio.h>
//write a program that inputs salary. If the salary is 20000 or more, it deducts 7% of the salary. If the salary is 10000 or more but less than 20000, it deducts 1000 from the salary. If the salary is less than 10000, it deducts nothing.
//dated=30/7/23
//by Saneha Siddique

int main(){
    int salary, net_salary;
    printf("Enter the salary \n");
    scanf("%d", &salary);

    if(salary>=20000){
        net_salary=salary-(salary*7/100);
    }
    else if(salary>=10000 && salary<20000){
        net_salary=salary-1000;
    }
    else{
        net_salary=salary;
    }
//now going to print the result after calculations
    printf("Net Salary after deduction is:%d\n", net_salary);
    return 0;
}