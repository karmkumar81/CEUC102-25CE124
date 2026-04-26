#include <iostream>
#include <string>
using namespace std;

class Grading {
protected:
    double marks;

public:
    Grading(double m) {
        marks = m;
    }

    virtual char computeGrade() = 0;

    virtual void display() {
        cout << "Marks: " << marks << endl;
    }

    virtual ~Grading() {}
};

class Undergraduate : public Grading {
public:
    Undergraduate(double m) : Grading(m) {}

    char computeGrade() {
        if (marks >= 75) return 'A';
        else if (marks >= 60) return 'B';
        else if (marks >= 50) return 'C';
        else return 'F';
    }

    void display() {
        cout << "Undergraduate -> ";
        Grading::display();
        cout << "Grade: " << computeGrade() << endl;
    }
};

class Postgraduate : public Grading {
public:
    Postgraduate(double m) : Grading(m) {}

    char computeGrade() {
        if (marks >= 80) return 'A';
        else if (marks >= 65) return 'B';
        else if (marks >= 55) return 'C';
        else return 'F';
    }

    void display() {
        cout << "Postgraduate -> ";
        Grading::display();
        cout << "Grade: " << computeGrade() << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Grading** list = new Grading*[n];

    for (int i = 0; i < n; i++) {
        int type;
        double marks;

        cout << "1. UG  2. PG: ";
        cin >> type;
        cout << "Enter marks: ";
        cin >> marks;

        if (type == 1)
            list[i] = new Undergraduate(marks);
        else
            list[i] = new Postgraduate(marks);
    }

    cout << endl;

    for (int i = 0; i < n; i++) {
        list[i]->display();
        cout << endl;
    }

    for (int i = 0; i < n; i++)
        delete list[i];
    delete[] list;

    return 0;
}