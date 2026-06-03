#include<iostream>
using namespace std;  
                     
class Gun{
    public:
     int ammo;
     int scope;
     int damage;

};
                     

class player{         // class is blueprint and// here player is a class and player is a user defined data type
       private:
       int health;
       int score;
       bool alive;
       int age;
       Gun gun;
 class helmet{
   
        int weight;
        int price;

        public:
        int getweight(){
            return weight;
        }
        int getprice(){
            return price;
        }
        void setweight(int w){
            weight=w;
        }
        void setprice(int p){
            price=p;    
        }
 } ;     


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

        Gun getGun(){
            return gun;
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
       void setGun(Gun g){
           gun=g;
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

    Gun akm;
        akm.ammo=48;
        akm.scope=4;
        akm.damage=50;

        

    player raja;         // compile time, static memory allocation, here raja is an object of class player  
    
    raja.sethealth(90);
    raja.setscore(45);
    raja.setalive(true);
    raja.setage(21);
    raja.setGun(akm);

    cout<<raja.gethealth()<<endl;
    cout<<raja.getscore()<<endl;
    cout<<raja.getalive()<<endl;
    cout<<raja.getage()<<endl;

    cout<<raja.getGun().ammo<<endl;
    cout<<raja.getGun().scope<<endl;
    cout<<raja.getGun().damage<<endl;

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