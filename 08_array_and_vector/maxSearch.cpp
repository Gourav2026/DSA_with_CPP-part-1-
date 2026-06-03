#include<iostream>
using namespace std;

int main (){

    int arr[5];
    
    cout<<"enter 5 elements in the array : "<<endl;

    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    int max=arr[0];
    for(int i=1;i<5;i++){
        if(max< arr[i]){
            max=arr[i];
        }
    
     }
    cout<<"max element in the array is : "<<max<<endl;
    int SencondMax= arr[0];
    for(int i=1;i<5;i++){
        if(arr[i] != max && SencondMax < arr[i])
        SencondMax=arr[i];
    }
    cout<<"second max element is : "<< SencondMax<<endl;
    
    return 0;

}