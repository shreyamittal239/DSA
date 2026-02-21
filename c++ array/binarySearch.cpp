#include<iostream>
using namespace std;

int binarySearch(int arr[],int size , int key){

    int start=0;
    int end = size-1;

    int mid = start + (end -start/2);

    while(start <= end) {
        if(arr[mid] == key) {
            return mid;
        }
         if(key > arr[mid]){
            start= mid+1;
         } else {
            end = mid -1;
         }
       
         mid =start + (end -start/2);
         
         
    }
    return -1;
}


int main(){
    int even[6] ={2,3,6,12,54,67};
    int odd[5]={3,8,11,14,16};

    int index = binarySearch(even , 6 , 67);

    cout << "index of 67 is " << index << endl;
}