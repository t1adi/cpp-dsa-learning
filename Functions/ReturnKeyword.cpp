#include<iostream>
using namespace std;
void fun(int n){
    cout<<n<<endl;
    if(n>10) return;
    cout<<n*n<<endl;
}

int main(){
    int a;
    cout<<"Enter a: ";
    cin>>a;
    fun(a);
}