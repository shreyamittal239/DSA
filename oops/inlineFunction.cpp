#include<iostream>
using namespace std;
int a,b;

   inline float mul(int p , int q){
    return p*q;
   }

   inline float div(float p , float q){
    return p/q;
   }



int main(){
    float x =8;
    float y = 6;
    
    cout<<"mutliplication of "<< x << "and " << y << "is "<< mul(x,y)<<endl;
    cout<<"division of "<< x << "and " << y << "is " << div(x,y)<<endl;
}

















