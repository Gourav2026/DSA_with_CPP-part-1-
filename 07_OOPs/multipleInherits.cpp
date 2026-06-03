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

class B{
   public:
    int b_ka_public;
};

class C: public A, public B{    // multiple inheritance // class C is inheriting the properties of class A and class B using public access specifier
    public:
    int c_ka_public;
};


int main(){
    C c;
    c.a_ka_public=5; // we can access public members of class A in class C using protected access specifier
    c.b_ka_public=10; // we can access public members of class B in class C using public access specifier
    c.c_ka_public=15; // we can access public members of class C in class C using public access specifier
    cout<<c.a_ka_public<<endl;
    cout<<c.b_ka_public<<endl;
    cout<<c.c_ka_public<<endl;

  return 0;
}