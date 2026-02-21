#include<iostream>
using namespace std;
void printNumber( int i, int n){
  
    if(i>n){
        return;
    }
    else{
    printNumber(i+1,n);
    cout<<i<<endl;
    }
    
}
int main(){
    int n ;
  cout<<"enter the number of times you want to execute the name"<< endl;
  cin>>n;
 printNumber(1,n);
}