#include<iostream>
using namespace std;
  
int main(){
    int n;
    cout<<"enter a number ";
    cin>> n;
    int i=1;
    for(i=1; i<=n; i++){
            cout<< i <<" "<<endl;
    }
    int sum = 0;
    for(i=1; i<=n; i++){
            sum +=i;
    }
      cout<<"the sum of first "<<n<<" natural numbers is "<< sum <<endl; 

       int oddsum = 0;
    for(i=1; i<=n; i++){
        if(i%2!=0)
            oddsum +=i;
    }
      
      cout<<"the sum of first "<<n<<" odd numbers is "<< oddsum <<endl; 
    return 0;
}