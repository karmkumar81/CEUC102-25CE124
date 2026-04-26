#include <iostream>
#include <iomanip>
using namespace std;

ostream& currency(ostream& out) {
    out << "$";
    return out;
}

int main() {
    string names[] = {"Ravi", "Sneha", "Arjun"};
    int marks[] = {85, 92, 78};
    double fees[] = {25000.5, 30000.75, 22000.25};

    int n = 3;

    cout << setfill('=') << setw(40) << "" << endl;
    cout << setfill(' ');
    cout << setw(10) << "Name" 
         << setw(10) << "Marks" 
         << setw(20) << "Fees" << endl;

    cout << setfill('-') << setw(40) << "" << endl;
    cout << setfill(' ');

    for (int i = 0; i < n; i++) {
        cout << setw(10) << names[i]
             << setw(10) << marks[i]
             << setw(10) << currency << fixed << setprecision(2) << fees[i]
             << endl;
    }

    cout << setfill('=') << setw(40) << "" << endl;

    return 0;
}