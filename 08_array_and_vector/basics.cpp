#include<iostream>
using namespace std;
 
int main (){

  int arr[5];

  // taking input of 5 elements in the array from the user

   cout<<"Enter 5 elements in the array: "<<endl;
  for(int i=0;i<5;i++){
    cin>>arr[i];
   }

   cout<<"The elements of the array are: "<<endl;
   
  // printing the elements of the array

  for (int i=0;i<5;i++){
    cout<<arr[i]<<" ";
   }

   

    return 0;
}