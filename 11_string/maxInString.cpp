#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main (){

  string arr[]={"123","0023","456","678","006833"};
  int max=stoi(arr[0]); // storing first element from string to integer
  for(int i=1;i<5;i++){
    int x= stoi(arr[i]);
    if(max<x) max=x;
  
  }

  cout<<max;


    return 0;
}