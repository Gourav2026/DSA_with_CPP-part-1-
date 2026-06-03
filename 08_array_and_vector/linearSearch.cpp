#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"enter size of array : "<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter elements of array : "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"enter key to search : "<<endl;
    cin>>key;
    for (int i=0;i<n;i++){
        if (arr[i]==key){
            cout<<"key found at index : "<<i<<endl;
            break;
        }
       
    }
    return 0;

}