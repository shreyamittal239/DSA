#include<iostream>
using namespace std;
void printNumber( int i, int n){
  
    if(i>n){
        return;
    }
    else{
    cout<<i<<endl;
    printNumber(i+1,n);
    }
    
}
int main(){
    int n ;
  cout<<"enter the number of times you want to execute the name"<< endl;
  cin>>n;
 printNumber(1,n);
}