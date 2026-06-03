#include<iostream>
using namespace std;

int main (){
    int n;
    cout<<" enter no. of students: "<<endl;
    cin>>n;
    int marks[n];
    cout<<"Enter the marks of " << n << " students: "<<endl;
    for(int i=0;i<n;i++){
        cin>>marks[i];
    }
    cout<<"The marks of " << n << " students are: "<<endl;
    for(int i=0;i<n;i++){
        cout<<marks[i]<<" "<<endl;
    }   
    cout<<"marks less than 35 are of roll no (index): "<<endl;
    for(int i=0; i<n; i++){
        if (marks[i]<35){

            cout<<i<<" ";
        }
    }
    return 0;

}