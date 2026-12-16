#include<iostream>
using namespace std;

void midOfTwo(int a, int b){
    if(a<b) cout<<a<<" is smaller"<<endl;
    else cout<<b<<" is smaller"<<endl;
}

int main(){
    midOfTwo(45,33);
}