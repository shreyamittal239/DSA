#include<iostream>
using namespace std;

class Area {
    const float PI = 3.14159;

    public:
    void circle(){
        float radius;
        cout<<"enter radius: ";
        cin>> radius;
        float area = PI * radius * radius;
        cout<< "Area of circle: "<< area <<endl;
    }

    void triangle(){
        float base , height ;
        cout<<"enter base:";
        cin>> base;
        cout<<"enter height:";
        cin>> height;
        float area = 0.5 * base * height;
        cout<<"area of triangle:"<<area<<endl;
    }

       void rectangle(){
        int length , breadth;
        cout<<"enter length:";
        cin>>length;
        cout<<"enter breadth:";
        cin>>breadth;
       int area = length * breadth;
       cout<<"area of rectangle:"<<area<<endl;
       }
};

int main(){
    int choice;
    Area calc;

    cout<<"1. circle"<<endl;
    cout<<"2. triangle"<<endl;
    cout<<"3. rectangle"<<endl;
    cout<<"enter your choice:";
    cin>> choice;

    switch (choice) {
        case 1: calc.circle();
        break;

        case 2: calc.triangle();
        break;

        case 3: calc.rectangle();
        break;

        default: 
        cout<<"invalid choice"<< endl;
    }
    return 0;
}