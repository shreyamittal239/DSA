#include<iostream>
using namespace std;

class area{ 
   
    
  public:
  int areaOfshape(int a){
    return a*a;
  }

  int areaOfshape( int breadth , int l){
    return breadth*l;
  }

  float areaOfshape(float p , int r ){
    return p*r*r;
  }

  int areaOfshape(int c, int base , int h){
    return c*base*h;
  }
};

int main(){
    area shape;
    int  a , b;
    float c ;
    int choice;
  cout<<"enter the shape " << endl << "1. sqaure" <<endl << "2. reactangle" << endl << "3. circle" << endl << "4. triangle" << endl;
  cin>> choice;

  switch(choice){
    case 1 :cout<< " enter the length of side:"<< endl;
    cin>> a;
    cout<< shape.areaOfshape(a);
    break;

    case 2 : cout<< " enter the length:"<< endl;
    cin>> a;
    cout<< " enter the breadth:"<< endl;
    cin>> b;
    cout<<shape.areaOfshape(a,b);
    break;

    case 3 :cout<< " enter the length of radius:"<< endl;
    cin>> a;
    c = 3.14;
     cout<<shape.areaOfshape(c,a);
    break;

    case 4 : cout<< " enter base :" << endl;
    cin>> a;
    cout<< " enter the length of height:"<< endl;
    cin>> b;
    c= 0.5;
     cout<<shape.areaOfshape( c ,a ,b);
    break;

    default: {
        break;
    }



  }
}





   