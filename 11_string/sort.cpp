#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main (){
  string s;
 getline(cin ,s);
  cout<<s<<endl;
  sort(s.begin(), s.end()); // sorting in a ascii value increasing order
  cout<<s<<endl;

  string s2="GouraV"; // capital will get printed first as ascii value is greater than smaller one
  cout<<s2<<endl;
  sort(s2.begin(), s2.end()); // sorting in a ascii value  increasing oder
  cout<<s2<<endl;

    return 0;
}