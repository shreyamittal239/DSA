#include<iostream>
using namespace std;

class abc;
class xyz{
    int x; 
    public: 
    void setdata (int p){
        x=p;
    }
    friend void max(xyz,abc);
};

class abc{
    int y ; 
    public:
    void setdata(int q){
        y = q;
    }
    friend void max(xyz , abc);
};

void max( xyz x2 , abc y2){
    if(x2.x > y2.y){
        cout << "max is: "<< x2.x;
    } 
    else {
        cout << "max is:"<<y2.y;
    }
}

int main(){
    xyz x1;
    x1.setdata(5);
    abc y1;
    y1.setdata(8);
    max(x1,y1);
}