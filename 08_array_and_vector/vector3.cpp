#include<iostream>
#include<vector>
using namespace std;
int main (){

    vector<int> v(5,9); // this will create a vector of size 5 and all the elements will be 9
    cout<<v.size()<<endl; // this will give us the size of the vector
    cout<<v.capacity()<<endl; // this will give us the capacity of the vector   
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    // taking input from the user and storing it in the vector


    vector<int> v1(5); // this will create a vector of size 5 and all the elements will be 0        
    cout<<"enter 5 elements in the vector : "<<endl;
    for(int i=0;i<5;i++){
        cin>>v1[i];
    }
    cout<<endl;
    for(int i=0;i<v1.size();i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;

    
    // sort
    sort(v1.begin(),v1.end()); // this will sort the vector in ascending order
    cout<<"sorted vector : "<<endl;
    for(int i=0;i<v1.size();i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;
    return 0;

}