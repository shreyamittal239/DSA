#include<iostream>
using namespace std;

class time {
    int hours , minutes;
    public: 
    void getdata(int h , int m){
         hours= h ;
         minutes= m;
    }

    void showdata(){
        cout<< hours << "hours" << "  "<< minutes <<"minutes"<<endl;
    }
    void sum (time , time);

  
};

   void time:: sum(time t1 , time t2){
        minutes = t1.minutes + t2.minutes;
        hours = minutes/60;
        minutes = minutes%60;
        hours = hours + t1.hours + t2.hours;
    }

int main(){
    time T1 ,T2 ,T3;

    T1.getdata(5,35);
    T1.showdata();

     T2.getdata(7,45);
    T2.showdata();
    
    T3.sum( T1 , T2);
    T3.showdata();

    return 0;

   


}