#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number:";
    cin>>x;

    int count = 0;
    if(x==0) count++;
    //if(x < 0) x=-x
    while(x != 0){
        x/=10;
        count++;
    }
    cout<<count;
}