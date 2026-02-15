#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//program to use rand() 
//by Saneha Siddique
//dated= 12/11/23

// int main(){
//     int i;
//     printf("10 random numbers=> \n");
//     for(i=0; i<10; i++){
//         printf("%d ",rand());
//     }
//     printf("\n");
//     return 0;
// }

//now we will print random numbers in range 0 to 10
/*int main(){
    int i;
    srand(time(0));          //use sran() to provide seed for the new series of random numbers
    printf("10 random numbers in range 1 to 10: \n");
    for(i=0; i<10; i++){     //loop to print 10 random numbers
        printf("%d ", (rand()%10)+1);     //rand()%10 +1 is used to produce random numbers only in the range of 1 to 10
    }
    printf("\n");
    return 0;
}*/

//printing random numbers between a range
int main(){
    int max,min;
    printf("Enter the maximun: \n");
    scanf("%d",&max);
    printf("Enter the minimum: \n");
    scanf("%d",&min);

    srand(time(0));
    printf("10 random numbers between %d and %d are: \n",min,max);
    for(int i=1; i<=10; i++){
        printf("%d ",(rand() % (max-min+1)) + min);
    }
    printf("\n");
    return 0;
}