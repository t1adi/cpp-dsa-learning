#include<iostream>
using namespace std;
void change(int* ptr){
    *ptr     = 5;
}
int main(){
    int x = 10;
    change(&x);
    cout<<x<<endl;
} 