#include<iostream>
using namespace std;
int main() {
    int a,b,c;
    cout<<"enter 3 sides of triangles:"<<endl;
    cin>>a>>b>>c;

    if(a+b>c && a+c>b && b+c>a) cout<<"Valid Triangle";
    else cout<<"Invalid triangle";
}
