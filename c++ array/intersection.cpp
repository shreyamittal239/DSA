#include<iostream>
using namespace std;


int main(){
  int arr[5] ={ 1,2,2,3,4};
  int brr[7]={1,2,3,3,3,4,5};

   int i = 0;
    int j= 0;
    int size= sizeof(arr)/ sizeof(arr[0]);   // 5
  int size1 = sizeof(brr) / sizeof(brr[0]);
    

    while(i<size && j<size1) {

       if(arr[i] < brr[j]){
        i++;
       } 

       else if(arr[i] == brr[j]){
        cout<< arr[i]<<" ";
        i++;
        j++;
       }
       else {
        j++;
       }
    }

    
}

 