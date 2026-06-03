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
      cout<<endl;
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>drr[i][j];
            
        }
        
      }

      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<drr[i][j]<<" ";
        }
        cout<<endl;
      }
      cout<<endl;
      for(int j=0;j<n;j++){
        for (int i=0; i<m;i++){
            cout<<drr[i][j]<<" ";
        }

        cout<<endl;
      }
 
  return 0;


}
