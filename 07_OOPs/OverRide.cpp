#include<iostream>
using namespace std;


class A{
   
    public: 
    int a_ka_public;
    void show(){
        cout<<"This is class A"<<endl;
    }
};

class B: public A{   
   public:
    int b_ka_public;
    void show(){
        cout<<"This is class B"<<endl;
    }
};

int main (){
    A a;
    a.show();
    B b;
    b.show();  // overriding the show function of class A in class B

    b.A :: show(); // we can access the show function of class A in class B using scope resolution operator

    return 0;
}