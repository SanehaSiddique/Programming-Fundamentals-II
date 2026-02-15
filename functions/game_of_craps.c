#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//simulating the game of craps
//by Saneha Siddique
//dated= 12/11/23

enum Status{WON,LOST,CONTINUE};   //declaring enum to represent game status

int rollDice(void);        //function prototype

int main(){

    srand(time(NULL));      //provides seeds everytime new rand is called

    int myPoint;                //var to store point 
    enum Status gameStatus;     //enum to store game status which can be WON,LOST and CONTINUE
    int sum = rollDice();       //sum calles the rollDice()

    switch(sum){
        case 7:
        case 11:
            gameStatus = WON;    //if sum is 7 or 11 player wins
            break;

        case 2:
        case 3:
        case 12:
            gameStatus = LOST;    //if sum is 2,3 or 12 playes loses
            break;

        default:
            gameStatus = CONTINUE;    //other than values the game continues
            myPoint = sum;            //sum at which the game becomes continue will become the point 
            printf("Point is: %d\n",myPoint);
            break;
    }
    while(gameStatus == CONTINUE){  
        sum = rollDice();            //if the gamestatus remains CONTINUES then the sum calls the nexr random number
        
        if(sum == myPoint){          //if the sum becomes equal to myPoint then player wins
            gameStatus = WON;
        }
        else{
            if(sum == 7){            //if the sum becomes 7 before the myPoint then player loses
                gameStatus = LOST;
            }
        }
    }
    if(gameStatus == WON)
        printf("Player wins!\n");
    else
        printf("Player loses!\n");
    return 0;
}

int rollDice(void){
    int die1, die2;   
    die1 = 1+rand()%6;    //produces the random number (1-6) for die 1
    die2 = 1+rand()%6;    //produces the random number (1-6) for die 2
    printf("Player rolled: %d + %d = %d\n",die1, die2, die1+die2);
    return die1+die2;     //returns the sum of two random numbers
}