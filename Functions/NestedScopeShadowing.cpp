#include<iostream>
using namespace std;
int main(){
    int x = 5;
    {
        int x = 3;
    }
    cout<<x;
}