#include<iostream>
using namespace std;
  
int main(){
    int n;
    cout<<"enter number : ";
    cin>>n;

    string result = (n%2==0) ? "even no." : "odd no.";
    cout<< n <<" is "<< result <<endl;
   
   
   
    return 0;
}