#include<iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks (0 - 100): ";
    cin >> marks;

    
    int grade = marks / 10;

    switch (grade) {
        case 10: 
          cout<<"GRADE: A+"<<endl;
           break;
        case 9: 
            cout << "Grade: A" << endl;
            break;
        case 8:
            cout << "Grade: B" << endl;
            break;
        case 7:
            cout << "Grade: C" << endl;
            break;
        case 6:
            cout << "Grade: D" << endl;
            break;
        case 5:
            cout << "Grade: E" << endl;
            break;
        default:
            cout << "Grade: F" << endl;
    }

    return 0;
}
