#include<iostream>
using namespace std;

int main (){

    // inisillation ways
    
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int brr[3][3]={1,2,3,4,5,6,7,8,9};
    int crr[][3]={1,2,3,4,5,6,7,8,9};
    // wrong method int drr[3][];
    cout<<arr[0][0]<<endl;
      cout<<brr[0][0]<<endl;
      cout<<crr[0][0]<<endl;
     
    // traversal
       for(int i=0; i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
     }
     cout<<endl;
      // taking inputs in array
      int m, n;
      cout<<"enter row no : ";
      cin>>m;
     
      cout<<"enter column no : ";
      cin>>n;
      int drr[m][n];
      cout<<endl;
      cout<<"enter element : ";
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>drr[i][j];
        }
      }
       for(int i=0; i<m;i++){
        for(int j=0;j<n;j++){
            cout<<drr[i][j]<<" ";
        }
     }


     
  return 0;


}