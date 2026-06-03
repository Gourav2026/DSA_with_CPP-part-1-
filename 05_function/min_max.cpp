#include<iostream>
using namespace std;        
int max(int n, int m){
    int a;
    if(n>m)
        a=n;
    else
        a=m;
    return a;
}
int min(int n, int m){
    int a;
    if(n>m)
        a=m;
    else
        a=n;
    return a;
}
int main (){

    int n;
    int m;
    cout<<"enter n : ";
    cin>>n;
    cout<<"enter m : ";
    cin>>m;
    cout<<"the max of "<<n<<" and "<<m<<" is: "<<max(n,m)<<endl;
    cout<<"the min of "<<n<<" and "<<m<<" is: "<<min(n,m)<<endl;
    return 0;

}