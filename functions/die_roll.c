#include<stdio.h>
#include<stdlib.h>
//program to roll a six sided die 60,000 times
//by Saneha Siddique
//dated= 12/11/23

int main(){
    unsigned int freq1;    //count 1 number
    unsigned int freq2;    //count 2 number
    unsigned int freq3;    //count 3 number
    unsigned int freq4;    //count 4 number
    unsigned int freq5;    //count 5 number
    unsigned int freq6;    //count 6 number

    int i;   //i is the roll times
    for(i=1; i<=60000; i++){
        int face = (rand()%6) + 1;
        switch(face){
            case 1:
                freq1++;
                break;
            case 2:
                freq2++;
                break;
            case 3:
                freq3++;
                break;
            case 4:
                freq4++;
                break;
            case 5:
                freq5++;
                break;
            case 6:
                freq6++;
                break;
        }
    }
    printf("Face\tFrequency\n");
    printf("1\t%u\n",freq1);
    printf("2\t%u\n",freq2);
    printf("3\t%u\n",freq3);
    printf("4\t%u\n",freq4);
    printf("5\t%u\n",freq5);
    printf("6\t%u\n",freq6);
    return 0;
}