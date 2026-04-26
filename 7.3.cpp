#include <iostream>
using namespace std;

class Fahrenheit;

class Celsius {
private:
    double c;

public:
    Celsius(double val = 0) {
        c = val;
    }

    operator Fahrenheit();

    double getC() {
        return c;
    }
};

class Fahrenheit {
private:
    double f;

public:
    Fahrenheit(double val = 32) {
        f = val;
    }

    operator Celsius() {
        double c = (f - 32) * 5.0 / 9.0;
        return Celsius(c);
    }

    bool operator==(Fahrenheit other) {
        return f == other.f;
    }

    double getF() {
        return f;
    }
};

Celsius::operator Fahrenheit() {
    double f = (c * 9.0 / 5.0) + 32;
    return Fahrenheit(f);
}

int main() {
    Celsius c1(25);
    Fahrenheit f1 = c1;

    cout << "25C in F: " << f1.getF() << endl;

    Fahrenheit f2(77);
    Celsius c2 = f2;

    cout << "77F in C: " << c2.getC() << endl;

    if (f1 == f2)
        cout << "Equal temperatures\n";
    else
        cout << "Not equal\n";

    int n = 3;
    Celsius* queueArr = new Celsius[n];

    queueArr[0] = Celsius(10);
    queueArr[1] = Celsius(20);
    queueArr[2] = Celsius(30);

    cout << "\nQueue Processing:\n";
    for (int i = 0; i < n; i++) {
        Fahrenheit temp = queueArr[i];
        cout << temp.getF() << endl;
    }

    Celsius staticArr[2] = {Celsius(0), Celsius(100)};

    cout << "\nStatic Storage:\n";
    for (int i = 0; i < 2; i++) {
        Fahrenheit temp = staticArr[i];
        cout << temp.getF() << endl;
    }

    delete[] queueArr;

    return 0;
}