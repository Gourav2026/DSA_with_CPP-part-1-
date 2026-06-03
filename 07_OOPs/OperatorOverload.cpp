#include<iostream>
using namespace std;



class compplex{
    public:
    int imaginary;
    int real;

  compplex operator + (compplex  &c){// here we are overloading the + operator to add two objects of class compplex and return the result as an object of class compplex  
        compplex temp;
        temp.imaginary=imaginary+c.imaginary;
        temp.real=real+c.real;
        return temp;
    }
    
  compplex operator - (compplex  &c){// here we are overloading the - operator to subtract two objects of class compplex and return the result as an object of class compplex  
        compplex temp;
        temp.imaginary=imaginary-c.imaginary;
        temp.real=real-c.real;
        return temp;
    }
    
};

int main (){
    compplex a1, a2;
    a1.imaginary=5;
    a1.real=10;
    a2.imaginary=10;
    a2.real=20;

    compplex a3=a1+a2;        // here we are adding two objects of class compplex using operator overloading and storing the result in a3 object of class compplex
    cout<<a3.imaginary<<endl; // here we are printing the imaginary part of a3 object of class compplex
    cout<<a3.real<<endl;      // here we are printing the real part of a3 object of class compplex
   
    compplex a4=a1-a2;        // here we are subtracting two objects of class compplex using operator overloading and storing the result in a4 object of class compplex
    cout<<a4.imaginary<<endl; // here we are printing the imaginary part of a4 object of class compplex
    cout<<a4.real<<endl;      // here we are printing the real part of a4 object of class compplex

   
    return 0;
}