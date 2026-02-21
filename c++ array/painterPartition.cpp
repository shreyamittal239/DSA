#include<iostream>
using namespace std;

bool isPossible(int arr[], int n, int m, int mid){
  int painterCount = 1;
  int boardSum = 0;
  
  for(int i =0; i < n ; i++){
    if (boardSum + arr[i] <= mid){
        boardSum += arr[i];
    } else {
        painterCount++;
        if( painterCount > m || arr[i] > mid){
            return false;
        }
        boardSum = arr[i];
    }
   
  }
   return true;
}

  int painterPartition(int arr[], int n){
    int s =0;
    int sum =0;
    int m =2;

    for(int i = 0 ; i <n; i++){
        sum +=arr[i];
    }
    int e = sum;
    int ans= -1;
    int mid = s + ( e-s)/2;

    while( s<=e){
        if(isPossible(arr, n , m ,mid)){
            ans = mid;
            e = mid - 1;
        } else {
            s = mid + 1;
        }
        mid  = s + (e-s)/2;
    }
    return ans;
  }

  int main(){
    int arr[4] = { 5,5,5,5};
    int result = painterPartition(arr, 4);

    cout<< result;
  }