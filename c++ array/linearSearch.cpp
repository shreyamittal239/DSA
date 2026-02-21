#include<iostream>
using namespace std;

int search ( int arr[] , int n , int key) {

    for (int i =0; i<n ; i++){
        if(arr[i]== key){
        return 1;
        }
    }
    return 0;
}


int main(){

    int arr[10] = {2,4,56,2,34,-78 , 5,-3,34,91};

    cout<<" Enter the key you want to search" << endl;
    int key ;
    cin>> key; 

    bool found = search(arr , 10 ,key);

    if (found){
        cout<<"key is present"<< endl;
    } else {
        cout<<"key is absent"<< endl;
    }

}