#include<iostream>
using namespace std;  
                     
                        

class player{         // class is blueprint and// here player is a class and player is a user defined data type
       private:
       int health;
       int score;
       bool alive;
       int age;

       public:
       int gethealth(){
           return health;
       }

       int getscore(){
              return score;
            }

       bool getalive(){
                return alive;
                }

       int getage(){
                return age;
            }
       void sethealth(int h){
           health=h;
       }
       void setscore(int s){
           score=s;
       }
       void setalive(bool a){    
           alive=a;
       }
       void setage(int a){
           age=a;
       }     
      
 };

 int addscore(player a, player b){
     return a.getscore() + b.getscore();
 }

 player Maxscore(player a, player b){
     if(a.getscore()>b.getscore()){
         return a;
     }
     else{
         return b;
     }
 }


int main (){

   
    

    player * raja= new player;  // run time, dynamic memory allocation, here raja is a pointer to class player and raja is an object of class player
    player rajaObject= *raja;  // here rajaObject is an object of class player and raja is a pointer to class player
    rajaObject.sethealth(90);
    rajaObject.setscore(45);
    rajaObject.setalive(true);
    rajaObject.setage(21);
    cout<<rajaObject.gethealth()<<endl;
    cout<<rajaObject.getscore()<<endl;
    cout<<rajaObject.getalive()<<endl;
    cout<<rajaObject.getage()<<endl;

    cout<<endl<<endl; 

     
    player * rani= new player;  // run time, dynamic memory allocation, here rani is a pointer to class player and rani is an object of class player
    rani->sethealth(80);
    rani->setscore(40);
    rani->setalive(false);       
    rani->setage(20);
    cout<<rani->gethealth()<<endl;
    cout<<rani->getscore()<<endl;
    cout<<rani->getalive()<<endl;   
    cout<<rani->getage()<<endl;

    cout<<endl<<endl;

    player * gourav= new player;  // run time, dynamic memory allocation, here gourav is a pointer to class player and gourav is an object of class player
    (*gourav).sethealth(100);
    (*gourav).setscore(50);
    (*gourav).setalive(true);
    (*gourav).setage(22);
    cout<<(*gourav).gethealth()<<endl;
    cout<<(*gourav).getscore()<<endl;
    cout<<(*gourav).getalive()<<endl;
    cout<<(*gourav).getage()<<endl;

   return 0;

}