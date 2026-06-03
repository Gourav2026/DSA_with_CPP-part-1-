#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4); 
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    v.push_back(8);
    v.push_back(9);
    v.push_back(10);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v.size()<<endl; // this will give us the size of the vector
    cout<<v.capacity()<<endl; // this will give us the capacity of the vector

    v.pop_back(); // this will remove the last element of the vector
    v.pop_back(); // this will remove the last element of the vector
    cout<<endl;


    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    cout<<v.size()<<endl; // this will give us the size of the vector
    cout<<v.capacity()<<endl; // this will give us the capacity of the vector

    return 0;
}