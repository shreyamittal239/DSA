#include<iostream>
using namespace std;
int main()
{
    int principle_amount, time_period, interest, simple_interest;

    cout<<"enter value of principle amount "<<endl;
    cin>>principle_amount;
    cout<<"enter value of time_period "<<endl;
    cin>>time_period;
    cout<<"enter value of interest "<<endl;
    cin>>interest;
    simple_interest = principle_amount*interest*time_period/100;
    cout<<"simple inmterest of "<<principle_amount<<" and "<<time_period<<" is "<<simple_interest;
    return 0;
} 