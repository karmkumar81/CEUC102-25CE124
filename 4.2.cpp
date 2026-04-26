#include <iostream>
using namespace std;

class Point {
private:
    int xCoord;
    int yCoord;

public:
    Point(int x = 0, int y = 0) {
        xCoord = x;
        yCoord = y;
    }

    Point& move(int dx, int dy) {
        xCoord += dx;
        yCoord += dy;
        return *this;
    }

    void show() {
        cout << "(" << xCoord << ", " << yCoord << ")" << endl;
    }
};

void shift(Point* p, int dx, int dy) {
    p->move(dx, dy);
}

int main() {
    Point p(2, 3);

    p.move(2, 3).move(-1, 4);
    p.show();

    shift(&p, -2, -2);
    p.show();

    return 0;
}