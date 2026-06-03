#include<iostream>
using namespace std;

int main (){

  int arr[]={4,5,3,1,6};
  int* ptr=arr;  // cannot write &arr // giving address of the first element of the array to the pointer variable ptr
  cout<<ptr<<endl;
  int* pts= &arr[0];  // cannot write arr[0]
  cout<< ptr<<endl;


  for (int i=0; i<5;i++){
    cout<<ptr[i]<<" ";  
  }


  *ptr=90; // change the value of the first element of the array to 90
  ptr++;
  *ptr=60;
  ptr--;

  
  cout<<endl;
  for (int i=0; i<5;i++){
    cout<<*ptr<<" ";
    ptr++;
  }
   ptr=arr; // reset the pointer to the first element of the array

    return 0;
}