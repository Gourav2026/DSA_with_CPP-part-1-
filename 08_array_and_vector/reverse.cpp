#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int> v1(6);
    vector<int> v2(v1.size());
    cout<<"enter 6 element : ";
    for(int i=0; i<v1.size(); i++){
        cin>>v1[i];
    }
    cout<<endl;
    for(int i=0 ;i<6;i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;

    cout<<"after reverse : ";
    for(int i=0;i<6; i++){
        v2[i]=v1[5-i];
    }
    for(int i=0;i<6;i++){
        cout<<v2[i]<<" ";
    }

    
    return 0;

}
 
