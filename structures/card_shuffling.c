#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//program in c that loads shuffle and deal with the cards
//by Saneha Siddique
//dated= 1/4/24
#define CARDS 52
#define FACES 13

//card structure
struct card{
    char *face;
    char *suit;
};

typedef struct card Card;  //new data type name

//functions prototypes
void fillDeck(Card *const wDeck, char *wFace[], char *wSuit[]);
void shuffle(Card *const wDeck);
void deal(const Card *const wDeck);

int main(){
    Card deck[CARDS];
    //arrays of strings are made using pointers
    char *face[] = {"Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
    char *suit[] = {"Hearts", "Diamonds", "Clubs", "Spades"};

    srand(time(NULL));
    fillDeck(deck, face, suit);
    shuffle(deck);
    deal(deck);

    return 0;
}

void fillDeck(Card *const wDeck, char *wFace[], char *wSuit[]){
    int i;
    for(i=0; i<CARDS; i++){
        wDeck[i].face = wFace[i % FACES];
        wDeck[i].suit = wSuit[i / FACES];
    }
}

void shuffle(Card *const wDeck){
    int i;
    for(i=0; i<CARDS; i++){
        int j = rand() % CARDS;
        Card temp = wDeck[i];
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

void deal(const Card *const wDeck){
    int i;
    for(i=0; i<CARDS; i++){
        printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit, (i+1)%4 ? " " : "\n");
    }
}