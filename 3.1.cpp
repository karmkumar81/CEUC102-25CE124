#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string empName;
    double baseSalary;
    double bonusAmt;

public:
    Employee() {
        empName = "Default";
        baseSalary = 0;
        bonusAmt = 1000;
    }

    Employee(string n, double sal) {
        empName = n;
        baseSalary = sal;
        bonusAmt = 1000;
    }

    Employee(string n, double sal, double bonus) {
        empName = n;
        baseSalary = sal;
        if (bonus >= 0)
            bonusAmt = bonus;
        else
            bonusAmt = 0;
    }

    inline double totalSalary() {
        return baseSalary + bonusAmt;
    }

    void show() {
        cout << "Name: " << empName << endl;
        cout << "Basic Salary: " << baseSalary << endl;
        cout << "Bonus: " << bonusAmt << endl;
        cout << "Total Salary: " << totalSalary() << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    Employee* list = new Employee[n];

    for (int i = 0; i < n; i++) {
        string name;
        double salary, bonus;
        int choice;

        cout << "Enter name: ";
        cin >> name;
        cout << "Enter basic salary: ";
        cin >> salary;

        cout << "1. Default Bonus  2. Custom Bonus: ";
        cin >> choice;

        if (choice == 1) {
            list[i] = Employee(name, salary);
        } else {
            cout << "Enter bonus: ";
            cin >> bonus;
            list[i] = Employee(name, salary, bonus);
        }
    }

    cout << endl;

    for (int i = 0; i < n; i++) {
        cout << "Employee " << i + 1 << endl;
        list[i].show();
        cout << endl;
    }

    delete[] list;

    return 0;
}