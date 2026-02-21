#include<iostream>
using namespace std;

int firstOcc( int arr[], int n , int key){
    int s = 0; 
    int e = n - 1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while( s<=e){
          
        if(arr[mid] == key){
        ans = mid;
        e = mid - 1;
    }
      else if ( key > arr[mid]) {
         s = mid + 1;
    } 
     else if ( key < arr[mid]){
        e = mid - 1;
    }
       mid = s + (e-s)/2;
   }
   return ans;
}

int lastOcc( int arr[], int n , int key){
    int s = 0; 
    int e = n - 1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while( s<=e){
          
        if(arr[mid] == key){
        ans = mid;
        s = mid + 1;
    }
      else if ( key > arr[mid]) {
         s = mid + 1;
    } 
     else if ( key < arr[mid]){
        e = mid - 1;
    }
       mid = s + (e-s)/2;
   }
   return ans;
}
int main(){
  int even[8]= { 0,1,1,1,1,2,3,3};

  int firstIdx = firstOcc(even, 8 , 1);
  int lastIdx = lastOcc(even,8,1);

  cout << "First occurence of 3 is at Index "<< firstOcc ( even , 8, 1)<< endl;
  cout << "last occurence of 3 is at Index "<< lastOcc ( even , 8, 1)<< endl;

  int totalOcc = (lastIdx - firstIdx) + 1;
  cout<< "total occurance of 3 is " << totalOcc<< endl;

}