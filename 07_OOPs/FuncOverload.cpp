#include<iostream>
using namespace std;

// same function name with different parameters is called function overloading 
void add(int a, int b){
    cout<<a+b<<endl;
}

void add(int a, double b){
    cout<< a+b<<endl;
}


int main(){

  add(3,4);
  add(9, 7.5);

    return 0;
} 