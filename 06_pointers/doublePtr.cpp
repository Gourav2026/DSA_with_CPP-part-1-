#include<iostream>
using namespace std;        

int main (){
    
    int x=5;
    int* ptr=&x;       //pointer is use to store the address of variable a
    int** p= &ptr;     // double pointer used to store the address of pointer ptr
    int*** q= &p;      // triple pointer used to store the address of pointer p
    cout<<x<<endl;     // value of x
    cout<<ptr<<endl;   // address of x stored in ptr
    cout<<*ptr<<endl;  // derefrence operator(*ptr)
    cout<<p<<endl;     // address of pointer ptr
    cout<<*p<<endl;    // derefrence operator(*p) gives the value of ptr
    cout<<**p<<endl;   // derefrence operator(**p) gives the
    cout<<q<<endl;     // address of pointer p
    cout<<*q<<endl;    // derefrence operator(*q) gives the value of p
    cout<<**q<<endl;   // derefrence operator(**q) gives the value of ptr
    cout<<***q<<endl;  // derefrence operator(***q) gives the value of x

}