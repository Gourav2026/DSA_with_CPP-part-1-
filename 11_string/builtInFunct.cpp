#include<iostream>
#include<string>
using namespace std;
int main (){
  string str="gourav kumar";
  cout<<str.size()<<endl;  // it will not count null character
  cout<<str.length()<<endl;

   cout<<str<<endl;
   str.push_back('C');
   cout<<str<<endl;

   str.pop_back();
   str.pop_back();
   str.pop_back();
    cout<<str<<endl;

    string ktr=" chourasia";
    cout<<ktr<<endl;
    str= str+ktr;
    cout<<str<<endl;
    str= str+ "gk";  // another method to modify
    cout<<str<<endl;

    string ptr="raghav" ;// 0 1 2 3 4 5
    cout<<ptr<<endl;
    reverse(ptr.begin(), ptr.end() );
    cout<<ptr<<endl;
    reverse(ptr.begin()+2, ptr.end()-1);
    cout<<ptr<<endl;
    return 0;
}