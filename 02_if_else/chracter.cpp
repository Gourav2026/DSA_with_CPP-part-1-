#include<iostream>
using namespace std;
  
int main(){
    char ch;
    cout<<"enter a character gourav marked";
    cin>> ch;
    cout<< "your character is is too good "<<ch <<endl;
   
    if ( ch >='a' && ch <='z' ){
        cout<<"your character "<< ch<<" is a lowercase letter "<<endl;
    }
    else if (ch >='A' && ch <='Z'){
        cout<<"your character "<< ch<<" is an uppercase letter "<<endl;
    }
    
    else{
        cout<<"your character is a special character "<<endl;
    }
   
    return 0;
}