#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string personName;
    int personAge;

public:
    Person() {
        personName = "Default";
        personAge = 0;
    }

    Person(string n, int a) {
        personName = n;
        personAge = a;
    }

    void showPerson() {
        cout << "Name: " << personName << endl;
        cout << "Age: " << personAge << endl;
    }
};

class Employee : public Person {
protected:
    int empCode;

public:
    Employee() : Person() {
        empCode = 0;
    }

    Employee(string n, int a, int id) : Person(n, a) {
        empCode = id;
    }

    void showEmployee() {
        showPerson();
        cout << "Employee ID: " << empCode << endl;
    }

    int getId() {
        return empCode;
    }
};

class Manager : public Employee {
private:
    string deptName;

public:
    Manager() : Employee() {
        deptName = "None";
    }

    Manager(string n, int a, int id, string d) : Employee(n, a, id) {
        deptName = d;
    }

    void showManager() {
        showEmployee();
        cout << "Department: " << deptName << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of managers: ";
    cin >> n;

    Manager* dynList = new Manager[n];

    for (int i = 0; i < n; i++) {
        string name, dept;
        int age, id;

        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter department: ";
        cin >> dept;

        dynList[i] = Manager(name, age, id, dept);
    }

    cout << "\nAll Managers:\n";
    for (int i = 0; i < n; i++) {
        dynList[i].showManager();
        cout << endl;
    }

    delete[] dynList;

    return 0;
}