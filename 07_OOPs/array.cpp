#include<iostream>
using namespace std;  
class Crickter{
    public:
     char name;
     int age;
     int NoOfmatches;
     int avgScore;
};
                     
int main (){
   
        Crickter virat;  // here c1 is an object of class Crickter
        virat.name='V';
        virat.age=30;
        virat.NoOfmatches=100;
        virat.avgScore=50;

        Crickter Dhoni;
        Dhoni.name='D';
        Dhoni.age=40;
        Dhoni.NoOfmatches=200;
        Dhoni.avgScore=45;
        
        
        
        
        Crickter crickters[2]={virat, Dhoni}; // here crickters is an array of class Crickter and we can store 2 objects of class Crickter in this array
       
        // printing using loops
        for(int i=0; i<2; i++){
            cout<<crickters[i].name<<endl;
            cout<<crickters[i].age<<endl;
            cout<<crickters[i].NoOfmatches<<endl;
            cout<<crickters[i].avgScore<<endl;

            cout<<endl<<endl;
        }
       
       // printing without using loops
        cout<<crickters[0].name<<endl;
        cout<<crickters[0].age<<endl;
        cout<<crickters[0].NoOfmatches<<endl;
        cout<<crickters[0].avgScore<<endl;

        cout<<endl<<endl;

        cout<<crickters[1].name<<endl;
        cout<<crickters[1].age<<endl;
        cout<<crickters[1].NoOfmatches<<endl;
        cout<<crickters[1].avgScore<<endl;
        
    return 0;
}