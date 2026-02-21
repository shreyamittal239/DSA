#include<iostream>
using namespace std;
void printName( int i, int n){
  
    if(i>n){
        return;
    }
    else{
    cout<<"raj"<<endl;
    printName(i+1,n);
    }
    
}
int main(){
    int n ;
  cout<<"enter the number of times you want to execute the name"<< endl;
  cin>>n;
 printName(1,n);
}