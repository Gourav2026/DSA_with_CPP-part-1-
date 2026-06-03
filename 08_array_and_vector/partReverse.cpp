#include<iostream>
#include<vector>
using namespace std;

void display(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
void reverse(int i, int j, vector<int> &v){
    while(i<=j){
        int temp;
       temp=v[i];
       v[i]=v[j];
       v[j]=temp;
       i++;
       j--;
        }
    return;
}
int main(){
     vector<int> v;
     v.push_back(8);
     v.push_back(6);
     v.push_back(4);
     v.push_back(1);
     v.push_back(0);
     v.push_back(2);
     display(v);
     cout<<endl;
     reverse(0,3,v); // reversing from index i=0 to i=3
     display(v);
}