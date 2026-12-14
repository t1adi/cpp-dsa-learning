#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;

//     int rev = 0;
//     while(n != 0){
//         rev *= 10;
//         int lastdigit = n%10;
//         rev += lastdigit;
//         n/=10;
//     }
//     cout<<rev;
// }

    int rev = 0;
    while(n != 0){
        rev *= 10;
        rev += (n%10);
        n/=10;
    }
    cout<<rev;
}