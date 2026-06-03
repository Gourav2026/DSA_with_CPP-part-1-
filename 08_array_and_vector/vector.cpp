#include<iostream>
#include<vector>
using namespace std;

int main (){

    vector<int> v;
    v.push_back(7);
    v.push_back(8);
    v.push_back(9);
    v.push_back(10);

    // for updation and access we v[index] and v.at(index) both are used but v.at() is more safe as it will throw an error if we try to access an index which is out of bound but v[index] will not throw an error and it will give us garbage value.

    v[0]=1;

    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" "<<endl<<endl;

    
    // also we can print with v.at() function which is more safe as it will throw an error if we try to access an index which is out of bound but v[index] will not throw an error and it will give us garbage value.


    cout<<v.at(0)<<endl;
    cout<<v.at(1)<<endl;
    cout<<v.at(2)<<endl;
    cout<<v.at(3)<<endl;
    cout<<endl;
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;

    
    v.push_back(11);
    // now after adding one more element the size of the vector will be 5 but the capacity will be 8 because when we try to add an element to the vector and if the size of the vector is equal to the capacity then the vector will double its capacity.
    cout<<v.capacity()<<endl;
    return 0;
}