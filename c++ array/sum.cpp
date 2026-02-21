#include<iostream>
using namespace std;
 
int sum(int arr[], int n){
      int sum =0;
    for (int i=0 ; i<n ; i++){
        sum = sum + arr[i];
    }
    return sum;
}

int main(){
    int arr[6]= {1,2,3,4,5,6};

    cout<< "the sum of elements in a array is :"<< sum(arr ,6);
}