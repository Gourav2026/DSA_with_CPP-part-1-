#include<iostream>
using namespace std;

int main (){

    int n;
    cout<<"enter size of array : "<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter elements of array : "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    cout<<"sum of array is : "<<sum<<endl;
    return 0;
}