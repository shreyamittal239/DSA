#include<iostream>
using namespace std;

void merge(int arr[],int low, int mid,int high){
    int size = high- low +1;
     int temp[size];
    int left= low;
    int right = mid+1;
    int index =0;
    while(left <= mid && right <= high){
    if(arr[left] <= arr[right]){
        temp[index++] = arr[left++];
        
    }
    else{
       temp[index++]=arr[right++];
    }
    }
    while(left<= mid){
       temp[index++]=arr[left++];
    }
    while(right<=high){
        temp[index++]=arr[right++];
    }
    for(int i=low; i<=high;i++){
        arr[i]= temp[i-low];
    }
}

void mergeSort(int arr[],int low , int high ){
    if(low==high) return;
    int mid = (low+high)/2;
    mergeSort(arr,low ,mid);
    mergeSort(arr, mid+1,high);
    merge(arr,low,mid ,high);
}

void MS(int arr[], int n ){
    mergeSort(arr,0,n-1);
}

int main(){
    int arr[8]={2,5,1,4,2,5,1,3};
     MS(arr ,8);

     cout << "Sorted array: ";
    for (int i = 0; i < 8; i++) {
        cout << arr[i] << " ";
    }
    return 0;

}