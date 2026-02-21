#include<iostream>
using namespace std;

class Hero { //class is a user defined datatype
     //properties
     private:    // access modifier
     int health;
     public: //this modifier could be access only in class
     char level;

     char getlevel() {
        return level;
     }

     void setlevel(char ch){
        level = ch  ;
     }
     int gethealth(){
        return health;
     }

     void sethealth(int h){
        health =h;
     }
    };

    int main(){
        
        // static allocation
        Hero a;
        a.sethealth(80);
        a.setlevel('A');
        cout<< "health is: "<< a.gethealth()<<endl;
        cout<< "level is:" <<a.level << endl;
        
        //dynamic allocation
        Hero *b = new Hero;

        b->sethealth(90);
        b->setlevel('B');

        cout<< "health is: "<< b->gethealth()<<endl;
        cout<< "level is:" <<b->level << endl;
    }
