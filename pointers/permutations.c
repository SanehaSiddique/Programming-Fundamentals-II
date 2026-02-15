#include<stdio.h>
#include<string.h>
//program to find the permutations of a given string using pointers
//dated = 14/12/23
//by Saneha Siddique
void swap(char *p, char *q){
    char temp = *p;
    *p = *q;
    *q = temp;
}

void permutation(char *str, int start, int end){
    if(start == end){
        printf("%s  ",str);
    }
    else{
        for(int i=start; i<=end; i++){
            swap((str + start),(str + i));
            permutation(str, start + 1, end);
            swap((str + start),(str + i));
        }
    }
}
int main(){
    char str[] = "abcd";
    int n = strlen(str);
    printf("Permutations:\n");
    permutation(str, 0, n-1);
    printf("\n");
    return 0;
}