#include<iostream>
using namespace std;

class Hero { //class is a user defined datatype
     //properties
     private:    // access modifier
     int health;
     public: //this modifier could be access only in class
     char level='A';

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
     

     void print(){
        cout << level << endl;
     }
  
};

int main(){
    //object creation 
    Hero ramesh;

   cout<< "level of ramesh :"<< ramesh.getlevel()<<endl;

    //.health = 70;
    cout<< " health is : " << ramesh.gethealth() << endl;
    ramesh.sethealth(70);
    cout << "health is : "<<ramesh.gethealth() << endl;
    cout<< " size : "<< sizeof(ramesh)<< endl;  //even empty class has size of 1 byte provided for identification.

}