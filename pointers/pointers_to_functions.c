#include<stdio.h>
#define SIZE 10
//program of sorting using functions as pointers
//by Saneha Siddique
//dated= 3/1/24

void bubble(int b[], int size, int (*compare)(int a, int b)); //declaring function pointer
int ascending(int a, int b);
int descending(int a, int b);
void swap(int *element1ptr, int *element2ptr);

int main(){
    int order;
    int a[SIZE] = {1,4,3,2,7,5,8,0,9,1};
    printf("Enter 1 for ascending and 2 for descending:\n");
    scanf("%d",&order);
    printf("Original Array:\n");
    for(int i=0; i<SIZE; i++){
        printf("%d  ",a[i]);
    }
    printf("\n");
    if(order == 1){
        bubble(a, SIZE, ascending);
        printf("ascending order:\n");
    }
    else{
        bubble(a, SIZE, descending);
        printf("descending order:\n");
    }

    for(int i=0; i<SIZE; i++){
        printf("%d  ",a[i]);
    }
    printf("\n");
    return 0;
}

void bubble(int b[], int size, int (*compare)(int a, int b)){
    for(int i=1; i<SIZE; i++){
        for(int j=0; j<SIZE-1; j++){
            if((*compare)(b[j], b[j+1])){  //deferencing the function to call it in bubble function
                swap(&b[j], &b[j+1]);
            }
        }
    }
}

int ascending(int a, int b){
    return b < a;
}

int descending(int a, int b){
    return b > a;
}

void swap(int *element1ptr, int *element2ptr){
    int temp = *element1ptr;
    *element1ptr = *element2ptr;
    *element2ptr = temp;
}