#include<iostream>
#include<string>
using namespace std;
int main (){

  string str="426576";
  int x= stoi(str);
  cout<<x+1;

  // stoll = used for very large numbers
string str2="4265768595";
  long long y= stoll(str2);
  cout<<y+1;


    return 0;
}