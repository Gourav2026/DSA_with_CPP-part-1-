#include<iostream>
using namespace std;
  
int main(){
    int n;
    cout<<"enter a number ";
    cin>> n;
    int i=1;  // INITIALIZATION
   do{
    cout<< i <<" "<<endl;
    i++;       //  INCREMENT/DECREMENT
   }while(i<=n);   // CONDITION CHECKING
   
    return 0;
}