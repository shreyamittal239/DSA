#include<iostream>
using namespace std;

int duplicateArray(int arr[], int size){
    int ans = 0;
    for(int i = 0; i<size ;i++){
        ans = ans^arr[i];
    }
    for(int i = 1; i<size; i++){
        ans = ans^i;
    }
    return ans;
}

int main() {
    int arr[7]={4,5,6,1,2,3,4};

 int result= duplicateArray(arr , 7);
 cout<< " the dublicate number is: "<< result;

}