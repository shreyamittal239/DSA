#include <iostream>
using namespace std;

class Complex {
private:
    float real;
    float imag;

public:
    // Constructor to initialize values
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    // Method to read a complex number
    void input() {
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    // Method to display a complex number
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }

    // Method to add two complex numbers
    Complex add(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
};

int main() {
    Complex c1, c2, sum;

    cout << "Enter first complex number:\n";
    c1.input();

    cout << "Enter second complex number:\n";
    c2.input();

    sum = c1.add(c2);

    cout << "Sum of the two complex numbers: ";
    sum.display();

    return 0;
}
