// //Ques: Take positive integer input and print:

// if number is divisible by 5 only Kartikey
// if number is divisible by 3 only Sakshi
// if number is divisible by 5 & 3 both Anuj
// if number is not divisible by 5 or 3 Hitesh

#include<iostream>
using namespace std;
int main() {
    int x;
    cout<<"Enter a number";
    cin>>x;

    if(x%5==0 && x%3==0) cout<<"Anuj";
    else if(x%3==0) cout<<"Sakshi";
    else if(x%5==0) cout<<"Kartikey";
        else if(x%5!=0 || x%3!=0) cout<<"Hitesh";
    else cout<<"Invalid case";
}