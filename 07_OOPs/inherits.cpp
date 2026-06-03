#include<iostream>
using namespace std;

class vehicle{  // parent class or base class
    public:
    int speed;
    int tyresize;
    int light;
    string companiesName;

    };

class car : public vehicle{ // car class is inheriting the properties of vehicle class using public access specifier
     public:
         int steering;
};

class bike : public vehicle{ // child class// bike is inheriting the properties of parent class vehicle using public access specifier
     public:
         int handleSize;
};


int main(){

    car fortuner;
    fortuner.speed=100;
    fortuner.tyresize=20;
    fortuner.light=4;
    fortuner.companiesName="toyota";
    fortuner.steering=1;

    cout<<fortuner.speed<<endl;
    cout<<fortuner.tyresize<<endl;
    cout<<fortuner.light<<endl;
    cout<<fortuner.companiesName<<endl;
    cout<<fortuner.steering<<endl;

    cout<<endl<<endl;

    bike bullet;
    bullet.speed=150;
    bullet.tyresize=10; 
    bullet.light=2;
    bullet.companiesName="royalenfield";
    bullet.handleSize=5;


    cout<<bullet.speed<<endl;
    cout<<bullet.tyresize<<endl;
    cout<<bullet.light<<endl;
    cout<<bullet.companiesName<<endl;
    cout<<bullet.handleSize<<endl;

    return 0;
}