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
    
    a=a+b;
    b=a-b;  
    a=a-b;
    
    
    cout<<"after swap "<<a<<b<<endl;
    
    return 0;

}