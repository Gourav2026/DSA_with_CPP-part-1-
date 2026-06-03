#include<iostream>
using namespace std;


class A{
    private:    // cant be access by outside and it cant be inherited
    int a_ka_private;
    protected:  // cant be access by outside , but it can be inherited
    int a_ka_protected;
    public:  // can be accessed by any other class and it can be inherited
    int a_ka_public;
};

class B: public A{   // class B is inheriting the properties of class A using public access specifier
   public:
    int b_ka_public;
};

class C: protected A{ // class C is inheriting the properties of class A using protected access specifier
    public:
    int c_ka_public;
};

class D: private A{ // class D is inheriting the properties of class A using private access specifier
    public:
    int d_ka_public;
};




int main(){

    B b;
    b.a_ka_public=5; // we can access public members of class A in class B using public access specifier
    b.b_ka_public=10;
    cout<<b.a_ka_public<<endl;
    cout<<b.b_ka_public<<endl;
    // we cannot access protected members of class A in class B using public access specifier
    // we cannot access private members of class A in class B using public access specifier

    C c;
    c.c_ka_public=15; // we can access public members of class A in class C using protected access specifier
    cout<<c.c_ka_public<<endl;
    // we cannot access protected members of class A in class C using protected access specifier
    // we cannot access private members of class A in class C using protected access specifier

    D d;
    d.d_ka_public=20; // we can access public members of class A in class D using private access specifier
    cout<<d.d_ka_public<<endl;
    return 0;
}