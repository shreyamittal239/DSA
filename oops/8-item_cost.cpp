#include <iostream>
using namespace std;

class Item {
    int number;     // a
    float cost;     // b

public:
    Item(int a, float b) {
        number = a;
        cost = b;
    }

    void showData() {
        cout << "\n--- Item Details ---" << endl;
        cout << "Item Number: " << number << endl;
        cout << "Item Cost: " << cost << endl;
    }
};

int main() {
    int a;
    float b;

    cout << "Enter item number: ";
    cin >> a;
    cout << "Enter item cost: ";
    cin >> b;

    // Declare object with given values
    Item item1(a, b);

    item1.showData();

    return 0;
}
