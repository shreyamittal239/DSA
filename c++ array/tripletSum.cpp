#include<iostream>
using namespace std;

int main(){
    int arr[8] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(arr[0]);
   
    int s = 12;
    
    for( int i =0 ; i< size ; i++){
        for ( int j = i+1 ; j < size; j++){
            for ( int k = j+1 ; k< size ; k++){
                if( arr[i] + arr[j] + arr[k] == s){
                    cout<< arr[i]<<" "<<arr[j]<<" "<< arr[k]<<" "<<endl;
                }
            }
        }
      
    }
    return 0;
}