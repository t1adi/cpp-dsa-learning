#include<iostream>
using namespace std;
int main() {
    float x;
    cout<<"Enter a number";
    cin>>x;

    int y = (int)x;

    if(y==x) cout<<"An Interger";
    else cout<<"Not an Integer";
}