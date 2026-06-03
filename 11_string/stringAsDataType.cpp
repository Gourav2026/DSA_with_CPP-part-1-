#include<iostream>
#include<string>
using namespace std;
int main (){
  string str="gourav kumar";
  cout<<str;
  cout<<endl;
  cout<<str[0]<<endl;
  cout<<str[11]<<endl;
  cout<<str[12]<<endl;

  // input
  string s;
  cin>>s;  // works only with no spaces (only one word can be printed)
  cout<<s;
  // input 2 ( wrting for lines)
  


cout<<endl;
string s1;
  getline(cin,s);
  cout<<s;

    return 0;
}