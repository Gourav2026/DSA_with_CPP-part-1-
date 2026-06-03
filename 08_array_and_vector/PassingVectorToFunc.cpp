#include<iostream>
#include<vector>
using namespace std;
void change2(vector<int> &v){// pass by reference
    v[0]=100;
    cout<<"inside the function 2 : "<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
void change(vector<int> v){
    v[0]=100;
    cout<<"inside the function 1 : "<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main (){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    // passing vector to function
    change(v);
    cout<<"outside the function 1: "<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    change2(v);
    cout<<"outside the function 2: "<<endl;
    for(int i=0; i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}