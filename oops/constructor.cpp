#include<iostream>
using namespace std;   

// constructor ->
 // object creation invoke
 // no return type
 // no i/p parameter

 class Hero {
    private:    
     int health;
     public: 
     char level='A';

  
    Hero(){
        cout<<"Constructor Called"<< endl;
    }

   

    //parameterised constructor
    Hero(int health , int level){
        cout<<" this -> " << this << endl;
       this -> health = health;
       this -> level = level;
    }

     // copy constructor called 
    Hero (Hero& temp){          //call by refrence
        cout<<"copy constructor called"<< endl;
        this -> health = temp.health;
        this-> level = temp.level;
    }

    int sethealth(int h){
   health = h;
    }

    int getHealth(){
        return health;
    }

    
    int setlevel(char ch){
   level = ch;
    }

    int getlevel(){
        return level;
    }

    void print(){
        cout<< health << endl;
        cout<< level << endl;
    }


 };

 int main(){
 // object created statically

  Hero ramesh(10, 'A');
  cout<<" address of ramesh "<< &ramesh <<endl;
  ramesh.getHealth();
  ramesh.print();
 
  //copy constructor
  Hero R(ramesh);
  R.print();
  

  //dynamically 
  Hero *h = new Hero;
  
  

 }