#include<iostream>
using namespace std;
//program to find the number and its location in array
//by Saneha Siddique
//dated= 29/1/24

void find(int arr[], int num, int size);

int main(){
    int n;
    cout<<"Enter size: ";
    cin>>n;
    int arr[n];
    int i;
    cout<<"Enter array elements: "<<endl;
    for(i=0; i<n; i++){
        cin>>arr[i];
    }
    int num;
    cout<<"Enter number to find: ";
    cin>>num;
    find(arr, num, n);
    return 0;
}

void find(int arr[], int num, int size){
    int p=0;
    int i;
    //logic to find number which occurs only once in an array
    // for(i=0; i<size; i++){
    //     if(arr[i] == num){
    //         p = i+1;
    //         break;
    //     }
    // }

    //logic to find number which occurs multiple times in an array
    cout<<"Number found at: "<<endl;
    for(i=0; i<size; i++){
        if(arr[i] == num){
            p = i+1;
            cout<<p<<endl;
        }
    }
}