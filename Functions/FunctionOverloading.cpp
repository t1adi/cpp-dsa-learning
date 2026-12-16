#include<iostream>
using namespace std;
void fun(){
    cout<<"Hi"<<endl;
}
void fun(int a){
    cout<<"Good Morning"<<endl;
}
void fun(int a, int b){
    cout<<"ADi is GEnius"<<endl;
}
int main(){
    fun();
    fun(23,0);
    fun(4);
}
