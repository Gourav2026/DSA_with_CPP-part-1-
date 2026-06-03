#include<iostream>
using namespace std;
 
class bike{
    public:
    int speed;
    int tyrecost;
    
    

    bike(int s, int tc): speed(s), tyrecost(tc){ // parameterized constructor with initializer list
      
        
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
