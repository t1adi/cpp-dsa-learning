#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter n terms";
    cin>>n;

int a=2,d=3;
for(int i=1;i<=n;i++) {
    cout<<a<<" ";
    a += d;
}
}
