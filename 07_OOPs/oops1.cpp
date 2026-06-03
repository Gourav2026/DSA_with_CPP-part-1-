#include<iostream>
using namespace std;  
                     
                        // class is blueprint

class player{           // here player is a class
     public:
       char name;  // data members of class player
       int rollno;
       float height;

       

 };

int main (){

   player aditya;         // here aditya is an object of class player
   aditya.name='A';
   aditya.rollno=4;
   aditya.height=5.8;
   cout<<aditya.name<<endl;
   cout<<aditya.rollno<<endl;
   cout<<aditya.height<<endl;
   

   cout<<endl<<endl;


   player raghav;         // here raghav is another object of class player
   raghav.name='R';
   raghav.rollno=5;
   raghav.height=5.9;
   cout<<raghav.name<<endl;
   cout<<raghav.rollno<<endl;
   cout<<raghav.height<<endl;
   




   return 0;

}