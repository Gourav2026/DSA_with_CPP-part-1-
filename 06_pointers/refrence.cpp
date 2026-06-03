#include<iostream>
using namespace std;        
void swap(int &a, int &b){  //  call by reference using & sign
    int temp;
    temp = a;
    a = b;
    b = temp;
    return;
}

int main (){
    int a;
    cout<< "enter no. a : ";
    cin>>a;
      
    int b;
    cout<<"enter no. b : ";
    cin>>b;

    cout<<"before swap "<<a<<b<<endl;
    
    swap(a,b);
    
    cout<<"after swap  "<<a<<b<<endl;
   

    
    return 0;

}