#include<iostream>
using namespace std;

int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);
   int s= 5;
    for (int i = 0; i < size ; i++){
        for(int j=i+1; j<size ; j++){
            if(arr[i]+ arr[j]== s){
                cout<<arr[i]<<" "<<arr[j]<<endl;
            }
        }

    }
    return 0;
}