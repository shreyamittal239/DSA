#include<iostream>
using namespace std;

class complex{
    float x ,y ;

    public:
    complex(){

    }

    complex(float a, float b){
        x=a; y =b;
     }    

     complex (float p){
        x=y=p;
     }
   friend complex sum (complex ,complex);
    friend void display(complex);
   
   
};


    complex sum(complex c1 , complex c2){
        complex c3;
        c3.x = c1.x + c2.x;
        c3.y = c1.y + c2.y;
        return c3;
    }

    void display(complex S){
        cout<< S.x << "+ i "<< S.y;
    }

int main(){
   complex A(2.1 , 3.5);
   complex B (5.7);
   complex C ;
   C = sum ( A , B);
   cout<<" A= " ;
   display(A);
   cout << " B= ";
   display(B);
   cout<< "C =";
   display(C);

   return(0);

}