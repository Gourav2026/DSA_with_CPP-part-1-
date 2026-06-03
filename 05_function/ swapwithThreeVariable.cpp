#include<iostream>
using namespace std;        


int main (){
    int a;
    cout<< "enter no. a : ";
    cin>>a;
      
    int b;
    cout<<"enter no. b : ";
    cin>>b;

    cout<<"before swap "<<a<<b<<endl;
    
   int temp;
    temp=a;
    a=b;
    b=temp;
    
    cout<<"after swap "<<a<<b<<endl;
    
    return 0;

}