#include<iostream>
#include<vector>

using namespace std;
  int main(){
  
    // declaration
    
  vector< vector<int> > v(3, vector<int> (5,1)); 

  // printing 
  for(int i=0;i<3;i++){
    for(int j=0; j<5;j++){
        cout<<v[i][j]<<" ";
    }
    cout<<endl;
  }

  
 return 0;
  }