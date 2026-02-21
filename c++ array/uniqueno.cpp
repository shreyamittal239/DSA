#include<iostream>
using namespace std;

int uniqueElement(int arr[], int size){
     int ans =0;
    for(int i = 0; i<size; i++){
       
        ans = ans^arr[i];    //XOR operator is used                      //  a^0 = a     a^a=0
    }
    return ans;
}
int main() {
    int arr[7]={1,5,3,1,5,3,8};
    
    int result =uniqueElement(arr , 7);
    cout<< "unique element is:" << result;
    return 0;
}