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

    
      int p, q;
       cout<<"enter row no : ";
      cin>>p;
      
     cout<<"enter column no : ";
      cin>>q;
      if(n!=p){
        cout<<" multiplication is not possible ! , n and p should be equal";
      }
      int krr[p][q];
      cout<<endl;
      cout<<"enter element in krr araay : ";
      for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>krr[i][j];
        }
        
      } 

       
       
      for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cout<<krr[i][j]<<" ";
        }
        cout<<endl;
      } 

      int mult[m][q];
      for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
           mult[i][j]=0;
           for(int k=0; k<p;k++){
             mult[i][j]+= drr[i][k]* krr[k][j];
           }
        }
       
      }
       for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
           cout<<mult[i][j]<<" ";
           }
           cout<<endl;
        }
       
      
   
 
  return 0;


}
