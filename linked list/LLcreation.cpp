#include<iostream>
#include<vector>
using namespace std;

class Node{
     public:
    int data;
    Node* next;

   
    Node(int data1 , Node* next1 = nullptr){
        data = data1;
        next = next1;
    }
};

int main(){
 vector<int>arr = { 12 , 4, 8 ,78};
 Node* y = new Node(arr[0]);
 cout<< y -> data << endl;

}