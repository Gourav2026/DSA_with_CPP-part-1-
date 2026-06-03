#include<iostream>
using namespace std;  
                     
                        

class player{         // class is blueprint    // here player is a class and player is a user defined data type
       private:
       char name;  // data members of class player
       int rollno;
       float height;
    
       // setter
       public:
       void setname(char n){
           cout<<"warning : name change ho raha hai "<<endl;
           name=n;
       }
         void setrollno(int r){
           cout<<"warning : rollno change ho raha hai "<<endl;
           rollno=r;
         }
         void setheight(float h){
           cout<<"warning : height change ho raha hai "<<endl;

           height=h;
         }

         // getter
          int getname(){
              return name;
          }
           int getrollno(){
              return rollno;
          }
           float getheight(){
              return height;
          }

 };

  
int main (){

   player aditya;         // here aditya is an object of class player
   aditya.setname('A');
   aditya.setrollno(7);
   aditya.setheight(7.8);
   cout<<aditya.getname()<<endl;
   cout<<aditya.getrollno()<<endl;
   cout<<aditya.getheight()<<endl;
   

   cout<<endl<<endl;


   player raghav;         // here raghav is another object of class player
    raghav.setname('R');
    raghav.setrollno(5);
    raghav.setheight(5.9);
    cout<<raghav.getname()<<endl;
    cout<<raghav.getrollno()<<endl;
    cout<<raghav.getheight()<<endl;

    cout<<endl<<endl;


    player rahul;         // here rahul is another object of class player
    rahul.setname('H');
    rahul.setrollno(10);
    rahul.setheight(6.2);
    cout<<rahul.getname()<<endl;
    cout<<rahul.getrollno()<<endl;
    cout<<rahul.getheight()<<endl;

    

   return 0;

}