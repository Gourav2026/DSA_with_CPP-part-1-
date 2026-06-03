#include<iostream>
#include<vector>
using namespace std;

int main (){
    vector<int> v(8);
    cout<<"enter 8 element : ";
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    cout<<endl;
    cout<<"yours element are : ";
    for(int i=0;i<8;i++){
        cout<<v[i]<<" ";
    }
   cout<<endl;
   int x;
   cout<<"enter target : ";
   cin>>x;
   for(int i=0;i<v.size();i++){
    for(int j=i+1;j<v.size();j++){
        if(v[i]+v[j]==x){
            cout<<"("<<i<<","<<j<<")"<<endl;
        }
    }
   }
    return 0;
}