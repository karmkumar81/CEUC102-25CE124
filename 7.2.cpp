#include <iostream>
using namespace std;

class Complex {
private:
    double realPart;
    double imagPart;

public:
    Complex() {
        realPart = 0;
        imagPart = 0;
    }

    Complex(double r, double i) {
        realPart = r;
        imagPart = i;
    }

    Complex operator+(Complex c) {
        return Complex(realPart + c.realPart, imagPart + c.imagPart);
    }

    Complex operator-(Complex c) {
        return Complex(realPart - c.realPart, imagPart - c.imagPart);
    }

    void display() {
        cout << realPart;
        if (imagPart >= 0)
            cout << " + " << imagPart << "i";
        else
            cout << " - " << -imagPart << "i";
        cout << endl;
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(1, 2);

    Complex sum = c1 + c2;
    Complex diff = c1 - c2;

    cout << "Addition: ";
    sum.display();

    cout << "Subtraction: ";
    diff.display();

    Complex arr[2] = {Complex(5, 6), Complex(2, 3)};
    Complex total = arr[0] + arr[1];

    cout << "Batch Sum: ";
    total.display();

    return 0;
}