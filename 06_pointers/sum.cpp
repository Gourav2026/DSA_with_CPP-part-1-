#include<iostream>
using namespace std;

int main (){

    int x, y;
    cin>>x>>y;
    int* p=&x;
    int* q=&y;
    cout<< "sum "<<*p + *q << endl;
    cout<< "sum "<<x+y<< endl;

    //also taking input in *p
    int a;
    int* r=&a;
    int b;
    int* s=&b;
    cin>>*r>>*s;
    cout<<a+b<<endl;

    return 0;
}