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

   player aditya;         // here aditya is an object of class player
   aditya.sethealth(100);
   aditya.setscore(50);
   aditya.setalive(true);
   aditya.setage(20);
   cout<<aditya.gethealth()<<endl;
   cout<<aditya.getscore()<<endl;
   cout<<aditya.getalive()<<endl;
   cout<<aditya.getage()<<endl;
   

   cout<<endl<<endl;


   player raghav;         // here raghav is another object of class player
    raghav.sethealth(80);
    raghav.setscore(40);
    raghav.setalive(true);
    raghav.setage(22);
    cout<<raghav.gethealth()<<endl;
    cout<<raghav.getscore()<<endl;      
    cout<<raghav.getalive()<<endl;
    cout<<raghav.getage()<<endl;

    cout<<endl<<endl;

    cout<<"total score of aditya and raghav is : "<<addscore(aditya,raghav)<<endl;
    cout<<"player with maximum score is : "<<Maxscore(aditya,raghav).getscore()<<endl;



   return 0;

}