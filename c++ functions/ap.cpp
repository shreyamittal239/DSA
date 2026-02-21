#include<iostream>
using namespace std ;

int AP(int n){

int answer ;
for ( int i =1 ; i<=n ;i++){
    answer = (3 * n) + 7;
}
   return answer;
}

int main() {
    int n;
    cin>> n;

    cout<< "nth term is:" << AP(n) << endl;
}