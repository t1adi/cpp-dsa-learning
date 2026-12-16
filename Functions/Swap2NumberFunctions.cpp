// #include<iostream>
// using namespace std;
// int main(){
//     int x = 3, y = 7;
//     swap(x,y);
//     cout<<x<<" "<<y<<endl;
// }

#include<iostream>
using namespace std;
void swap(int& a, int& b){ //alias
    int temp = a;
    a = b;
    b = temp ;
}
int main(){
    int a = 3, b = 7;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
}