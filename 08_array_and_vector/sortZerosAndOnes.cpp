#include<iostream>
#include<vector>
using namespace std;


// void swap(int i , int j){
//     int temp= v[i];
//     v[i]=v[j];
//     v[j]=temp;
//     return;
// }


int main(){
    vector<int> v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(0);
    for(int i=0; i<v.size();i++){
             cout<<v[i]<<" ";
    }
    cout<<endl;

    // sort(v.begin(), v.end());

    int countzeros=0;
    int countOnes=0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0){

         countzeros++;
        }
        else {
            countOnes ++;
        }
    }

    for(int i=0;i<countzeros;i++){
        v[i]=0;
        cout<<v[i]<<" ";
        }
    for(int i=countzeros;i<v.size();i++){
        v[i]=1;
        cout<<v[i]<<" ";
    }


    // using pointer METHOD 2


    int i=0;
    int j=v.size()-1;
    while(i<j){
         if(v[i]==1 && v[j]==0) 
        v[i]=0;
        v[j]=1;
        i++;
        j--;
        if(v[i]==0) i++;
        if(v[j]==1) j--;
      
       
    }

    cout<<endl;
     for(int i=0; i<v.size();i++){
             cout<<v[i]<<" ";
    }
      
    return 0;
}