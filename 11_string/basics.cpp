#include<iostream>
using namespace std;
int main (){
  char str[5]={'a','b','c','d','e'};
  for(int i=0;i<5;i++){
    cout<<str[i]<<" ";
  }


  cout<<endl;
  cout<<str;

  cout<<endl;
  char str2[5]={'a','b','\0','c','d'};
  cout<<str2;

  


    return 0;
}