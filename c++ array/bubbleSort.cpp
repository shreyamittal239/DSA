#include<iostream>
using namespace std;

int bubbleSort(int arr[] , int n){
    for(int i =1; i<n ; i++ ){

        for(int j =0; j<n-i; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}
int main(){
    int arr[8]={5,2,9,6,1,7,3,4};
    bubbleSort(arr,8);

    for(int i = 0; i<8; i++){
        cout<< arr[i]<<" ";
    }
}