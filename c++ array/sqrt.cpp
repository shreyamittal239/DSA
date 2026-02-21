#include<iostream>
using namespace std;

int binarySearch(int n) {
    int s= 0;
    int e= n;
    int mid = s + (e-s)/2;
    int ans =-1;

    while( s<=e) {
        int square = mid * mid ;
      if(square == n){
        return mid;
      }else if ( square < n){
         ans = mid;
         s= mid+1;
      }else{
        e= mid-1;
      }
      mid = s + (e-s)/2;

      }
      return ans;
    }

int main(){
    int answer = binarySearch(225);
    cout<<"the sqrt is "<<answer;

}