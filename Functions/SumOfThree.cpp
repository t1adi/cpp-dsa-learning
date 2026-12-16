#include<iostream>
using namespace std;
void sum(int x, int y, int z){
    cout<<x+y+z;
}
int main(){
    int a,b,c;
    cout<<"Enter a b c: ";
    cin>>a>>b>>c;
    sum(a,b,c);
}