#include<iostream>
using namespace std;

class item{
    static int count ;
    int number;

    public :

    void getdata(int a){
        number= a;
        count++;
    }

    void showdata() {
        cout<< "count=" << count << "number =" << number << endl;
    }
};

int item::count;

int main(){
    item a, b, c;
    a.showdata();
     b.showdata();
      c.showdata();
      cout<<endl<<endl;

      a.getdata(100);
       a.showdata();
      b.getdata(200);
       b.showdata();

      c.getdata(300);
    c.showdata();
    return 0;

}