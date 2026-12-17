#include<iostream>
using namespace std;
void countDigits(int n,int* ptr){
    int count = 0;
    if(n==0) count=1;
    while( n != 0){
        count ++;
        n/=10;
    }
    *ptr = count;
}
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    
    int c = 0;
    countDigits(n,&c);
    cout<<c<<endl;
}