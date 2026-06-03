#include<iostream>
using namespace std;        
int sum(int a, int b){
    return a+b;
}
int main (){

    int n;
    int m;
    cout<<"enter n : ";
    cin>>n;
    cout<<"enter m : ";
    cin>>m;
    cout<<"the sum of "<<n<<" and "<<m<<" is: "<<sum(n,m)<<endl;
    return 0;

}