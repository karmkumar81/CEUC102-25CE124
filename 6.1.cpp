#include <iostream>
using namespace std;

class Shape {
protected:
    double radius;

public:
    void setRadius(double r) {
        if (r > 0)
            radius = r;
        else
            radius = 0;
    }

    double getRadius() {
        return radius;
    }
};

class Circle : public Shape {
public:
    double area() {
        return 3.14159 * radius * radius;
    }
};

int main() {
    int n;
    cout << "Enter number of circles: ";
    cin >> n;

    Circle staticArr[100];
    Circle* dynamicArr = new Circle[n];

    for (int i = 0; i < n; i++) {
        double r;
        cout << "Enter radius: ";
        cin >> r;

        staticArr[i].setRadius(r);
        dynamicArr[i].setRadius(r);
    }

    cout << "\nUsing Static Array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Circle " << i + 1 << " Area: " << staticArr[i].area() << endl;
    }

    cout << "\nUsing Dynamic Array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Circle " << i + 1 << " Area: " << dynamicArr[i].area() << endl;
    }

    delete[] dynamicArr;

    return 0;
}