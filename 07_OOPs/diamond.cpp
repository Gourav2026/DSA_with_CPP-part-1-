#include<iostream>
using namespace std;


class A{
   public:  
    int a_ka_public;
};

class B: virtual public A{   
   public:
    int b_ka_public;
};

class C: virtual public A{
    public:
    int c_ka_public;
};
 // one inheritance is called as diamond inheritance because the class D is inheriting the properties of class A through both class B and class C and it creates a diamond shape in the inheritance hierarchy
class D:public B, public C{ 
    public:
    int d_ka_public;
    
    void display(){
        cout<<a_ka_public<<endl; // we can access public members of class A in class D using virtual inheritance
    }
};




int main(){

    D d;
    d.a_ka_public=5; // we can access public members of class A in class D using virtual inheritance
    d.b_ka_public=10;
    d.c_ka_public=15;
    d.d_ka_public=20;
    cout<<d.a_ka_public<<endl;  // we can access only one copy of class A in class D using virtual inheritance
    cout<<d.b_ka_public<<endl;
    cout<<d.c_ka_public<<endl;
    cout<<d.d_ka_public<<endl;
    return 0;
}