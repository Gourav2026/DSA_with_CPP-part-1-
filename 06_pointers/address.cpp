#include<iostream>
using namespace std;        


int main (){
     int a=5;
     int* p=&a;   //pointer is use to store the address of variable a

     cout<<a<<endl;
     cout<<&a<<endl;
     cout<<p<<endl;
     cout<<*p<<endl;  // derefrence operator(*p)
     cout<<&p<<endl;
     return 0;

}