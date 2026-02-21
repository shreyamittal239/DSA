#include<iostream>
using namespace std;
int factorial(int n){
 if( n==0){
    return 1;
 }
 else {
    return n * factorial(n-1);
    
 }
}
int main(){
    int n;
    cout<<"enter the n natural number number"<<endl;
  cin>>n;

 cout<< factorial(n);
}