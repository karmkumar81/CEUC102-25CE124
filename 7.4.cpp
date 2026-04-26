#include <iostream>
using namespace std;

class Shape {
public:
    virtual double Area() {
        return 0;
    }

    virtual ~Shape() {}
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double Area() {
        return length * width;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double Area() {
        return 3.14159 * radius * radius;
    }
};

int main() {
    int n = 3;

    Shape** dynArr = new Shape*[n];
    dynArr[0] = new Rectangle(5, 4);
    dynArr[1] = new Circle(3);
    dynArr[2] = new Rectangle(2, 6);

    cout << "Dynamic Collection:\n";
    for (int i = 0; i < n; i++) {
        cout << dynArr[i]->Area() << endl;
    }

    Shape* staticArr[2];
    staticArr[0] = new Circle(2);
    staticArr[1] = new Rectangle(3, 7);

    cout << "\nStatic Collection:\n";
    for (int i = 0; i < 2; i++) {
        cout << staticArr[i]->Area() << endl;
    }

    for (int i = 0; i < n; i++)
        delete dynArr[i];
    delete[] dynArr;

    for (int i = 0; i < 2; i++)
        delete staticArr[i];

    return 0;
}