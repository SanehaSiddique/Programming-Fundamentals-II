#include<stdio.h>
//write a program to calculate the electricity bill. The rates per unit are as follows; If the units consumed are <=300, the cost is rs.2 per unit. If the units consumed are >300 and <=500 then the cost ia rs.5 per unit. If the units consumed exceed 500 then the cost per unit is rs.7. A line rent rs.150 is also added to the total bill and a surcharge of 5%extra if the bill exceeds rs.2000. Calculate the total bill with all the conditions given above.
//dated=30/7/23
//by Saneha Siddique
int main(){
    int units_consumed, bill, rent, surcharge, total_bill;
    printf("Enter the units consumed= \n");
    scanf("%d",&units_consumed);
    if(units_consumed<=300){
        bill=units_consumed*2;
    }
    else if(units_consumed>300 && units_consumed<=500){
        bill=units_consumed*5;
    }
    else if(units_consumed>500){
        bill=units_consumed*7;
    }
    rent=bill+150;
    if(rent>=2000){
        surcharge=rent+5/100;
    }
    else{
        surcharge=rent;
    }
    printf("Total Bill is= %d\n", total_bill=surcharge);
    return 0;
}