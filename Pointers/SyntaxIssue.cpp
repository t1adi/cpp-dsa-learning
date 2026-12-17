#include<iostream>
using namespace std;
int main(){
    int x = 4, y = 7, z = 3;
   // int* ptr = &x , &y ; //error
   
   // correct way 
   //int *p1 = &x, *p2 = &y; // but ignore this

   // always seperate it
   int* p1 = &x;
   int* p2 = &y;
}