#include<iostream>
using namespace std;

 int arr[10] ={2,3,4,5} ,maxsize = 100, n=4;

void insend(int element){
     if ( n >= maxsize){
        cout<<"overflow";
     }

    
      arr[n] = element;
      n=n+1;
     
};

void insbeg(int element){
   if( n >= maxsize){
    cout << "array is full, cannot insert." <<endl;
    return;
   }

   for(int i = n ; i >0; i--){
    arr[i]=arr[i-1];
   }

arr[0] = element;
n++;
};

void insspec(int element){
    int index;
    if(n>= maxsize){
        cout<<"overflow";
        return;
    }

    cout << "enter the position where you want to insert the element:";
    cin>>index;

    for(int i = n; i>index; i--){
        arr[i]=arr[i-1];
    }

    arr[index]=element;
    n++;

};

void delbeg(int element){
    if( n == 0){
        cout<<"underflow";
    }
    for(int i = 0 ; i<n ; i ++){
        arr[i]=arr[i+1];
    }

    n--;
   


};

void delend(int element){
    if( n==0){
        cout<<"underflow";
        return;
    }

    n--;
};

void delspec(int element){
    int index;
    if( n== 0){
        cout<<"underflow";
        return;
    }

    cout << " enter the index of element you want to delete:";
    cin>>index;

    for( int i = index; i < n; i++){
        arr[i]=arr[i+1];
    }
     n--;

};

void display(){
    for ( int i=0;  i < n ; i++){
        cout<<arr[i]<< " "<<endl;
    }

};



int main(){
    int ch , n= -1;
    
    cout<<"enter 1 to insert element at beginning"<<endl; 
    cout<<"enter 2 to insert element at end"<<endl;
    cout<<"enter 3 to insert element at specific location"<<endl;
    cout<<"enter 4 to delete element at begginning"<<endl; 
    cout<<"enter 5 to delete element at end"<<endl;
    cout<<"enter 6 to delete element at specific position"<<endl;
    cout<<"enter 7 to display element"<<endl;

   cout<<"enter your choice:";
   cin>>ch;

   switch(ch){
    
    case 1 : insbeg(9);
       display();
     break;

     case 2 : insend(9);
      display();
     break;

     case 3 : insspec(9);
      display();
     break;

     case 4 : delbeg(9);
     display();
     break;

     case 5 :  delend(9);
     display();
     break;

     case 6 : delspec(9);
     display();
     break;

   }

}