#include<iostream>
using namespace std;
void fun(int x, char y){
    cout<<"Hi"<<endl;
}
void fun(char y, int x){
    cout<<"OK GOOGLE"<<endl;
}
int main(){
    fun(34,'J');
}

// void fun(int x, char y){
//     cout<<"Hi"<<endl;
// }
// void fun(char y, int x){
//     cout<<"OK GOOGLE"<<endl;
// }
// int main(){
//     fun(34,64); // error    
// }