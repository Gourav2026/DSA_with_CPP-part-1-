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
      }
       for(int i=0; i<m;i++){
        for(int j=0;j<n;j++){
            cout<<drr[i][j]<<" ";
        }
     }
 cout<<endl;
  int max=drr[0][0];
  for (int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        if(max<drr[i][j]){
            max=drr[i][j];
        }
    }
  }
     cout<<max;
     cout<<endl;

     // sum of all element
     int sum=0;
  for (int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        sum +=drr[i][j];
    }
  }
  cout<<sum;
  return 0;


}
