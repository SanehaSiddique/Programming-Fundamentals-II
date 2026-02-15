#include<iostream>
using namespace std;
//program to copy one structure variables to another 
//by Saneha Siddique
//dated= 29/1/24

struct cake{
    string name;
    float pounds;
};
int main(){
    cake c1, c2, temp;
    cout<<"Enter cake name: "<<endl;
    getline(cin, c1.name);
    cout<<"Enter pounds: "<<endl;
    cin>>c1.pounds;

    temp.name = c1.name;
    c1.name = c2.name;
    c2.name = temp.name;

    temp.pounds = c1.pounds;
    c1.pounds = c2.pounds;
    c2.pounds = temp.pounds;

    cout<<"Name is: "<<c2.name<<endl;
    cout<<"Pounds are: "<<c2.pounds<<endl;

    return 0;
}