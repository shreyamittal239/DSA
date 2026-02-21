#include<iostream>
using namespace std;

void updateArr ( int arr[], int n) {
     arr[0] = 120;

    for ( int i =0; i <3 ; i++) {
      cout<< arr[i] << endl;
    }
}


int main(){
    int arr[3] = { 0 , 8 , 4};
      updateArr(arr , 3);

    for ( int i =0; i <3 ; i++) {
      cout<< arr[i] << endl;
    }
}