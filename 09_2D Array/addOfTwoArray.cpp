#include<iostream>
using namespace std;

int main (){
   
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
        cout<<endl;
      }
   
      int krr[m][n];
      cout<<endl;
      cout<<"enter element in krr araay : ";
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>krr[i][j];
        }
        cout<<endl;
      } 
   
      int add[m][n];
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           add[i][j]=drr[i][j]+krr[i][j];
        }
        cout<<endl;
      }
    cout<<endl;
    cout<<" additianl array is : ";
    cout<<endl;
     for(int i=0; i<m;i++){
        for(int j=0;j<n;j++){
            cout<<add[i][j]<<" ";
        }
        cout<<endl;
     }
 
  return 0;


}
