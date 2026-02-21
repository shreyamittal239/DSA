#include<iostream>
using namespace std ;
void sortArray(int arr[] , int size){
    int left = 0 ;
    int right = size -1 ;
     int i =0  ; int j= 0;
       while ( left < right) {
        while (arr[i] == arr[j]){}
    }
}
void printArray( int arr[] , int size){
    for( int i  =0 ; i< size ; i++){
        cout<< arr[i] << " ";
    }
}
int main(){
    int arr[8]= { 0,0,1,0,1,1,0,1};

    sortArray(arr ,8);
    printArray(arr ,8);

}