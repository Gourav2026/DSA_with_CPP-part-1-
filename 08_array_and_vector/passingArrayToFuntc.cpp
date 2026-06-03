#include<iostream>
 using namespace std;
  
 void display(int a[]){
    for (int i=0; i<5;i++){
        cout<<a[i]<<" ";
    }
    return;
 }
 void change(int b[]){
    b[0]=100;
 }
  

 int main (){
    int arr[]={5,6,7,8,9};
    display(arr); // always pass by reference when we are passing array to a function
    change(arr);
    cout<<endl;
    display(arr);

    return 0;
 }