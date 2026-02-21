#include<iostream>
using namespace std;

int selectionSort(int arr[], int n){

    for(int i=0; i<n; i++){
        int minIndex = i;

        for(int j = i+1; j<n ; j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[minIndex] , arr[i]);
    }
}


int main(){
    int arr[6]={ 3,9,5,1,7,2};
    selectionSort(arr, 6);

    for (int i = 0; i< 6 ; i++){
        cout<< arr[i]<< " ";
    }


    
}