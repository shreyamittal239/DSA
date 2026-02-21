#include<iostream>
using namespace std;

struct Distance {
    int feet;
    float inches;
    void disconvert(Distance);
    void disconvert(float);
};
void disconvert(Distance d1){
    cout<<"d1 = "<<d1.feet <<"feet and "<< d1.inches<<"inches"<<endl;
}  void disconvert (float d2){
    int feet=static_cast<int>(d2)/12;
    float inches = d2 - feet *12;
    cout << " d2= "<< feet << "feet and "<< inches<<"inches"<<endl;
}

int main(){
    Distance d1;
    float d2;
    cout<<"enter distance in feet and inches"<<endl;
    cin>>d1.feet >>d1.inches;
    cout<<"enter the distance in inches"<<endl;
    cin>>d2;
    disconvert(d1);
    disconvert(d2);
}