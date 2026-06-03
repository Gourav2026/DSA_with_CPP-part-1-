#include<iostream>
using namespace std;        
void swap(int *a, int *b){ 
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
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
    
    swap(&a,&b);
    
    cout<<"after swap  "<<a<<b<<endl;
    cout<<"address of a : "<<&a<<endl;
    cout<<"address of b : "<<&b<<endl;


    // understanding derefrence opretor(*q)
    int x=10;
    int* q=&x;
    cout<<x<<endl;
    *q=5;     
    cout<<x<<endl;

    
    return 0;

}