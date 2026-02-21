#include<iostream>
using namespace std;

int peakElement ( int arr[], int n){

    int start = 0;
    int end = n-1;
    int mid = start + ( end - start) /2;

    while( start < end) {
        if(arr[mid]< arr[mid+1]){
            start = mid +1;
        } else {
            end = mid;
        }
        mid = start + ( end - start)/2;
        
    }
    return start;
}
int main() {
   int arr[5] = {0,1,2,1,0};

   int answer = peakElement(arr , 5);

   cout<< " the peak element is "<< answer ;
}