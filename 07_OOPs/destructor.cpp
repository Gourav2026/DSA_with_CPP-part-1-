#include<iostream>
using namespace std;
 
class bike{
    public:
    int speed;
    int tyrecost;
    
     // parameterized constructor

    bike(int speed, int tyrecost){
        this->speed = speed;
        this->tyrecost = tyrecost;
        cout<<"constructor call hua !\n";
    }
    ~bike(){ // use to destroy the object and free the memory allocated to the object
        cout<<"destructor call hua !\n";
    }

};

int main(){

   
    bike bullet(8,6000);         // object creation // constructor ko call jaigi
    bike royalenfield(9,9000);
    cout<<bullet.speed<<endl;
    cout<<royalenfield.speed<<endl;
    cout<<bullet.tyrecost<<endl;
    cout<<royalenfield.tyrecost<<endl;

    return 0;
}
