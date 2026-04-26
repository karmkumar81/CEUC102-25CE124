#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

string toLowerStr(string s) {
    for (int i = 0; i < s.length(); i++)
        s[i] = tolower(s[i]);
    return s;
}

void addItem() {
    ofstream fout("inventory.txt", ios::app);

    string name;
    int qty;
    double price;

    cout << "Enter item name: ";
    cin >> name;
    cout << "Enter quantity: ";
    cin >> qty;
    cout << "Enter price: ";
    cin >> price;

    fout << name << " " << qty << " " << price << endl;
    fout.close();
}

void viewItems() {
    ifstream fin("inventory.txt");

    if (!fin) {
        cout << "File not found\n";
        return;
    }

    string name;
    int qty;
    double price;

    while (fin >> name >> qty >> price) {
        cout << name << " " << qty << " " << price << endl;
    }

    fin.close();
}

void searchItem() {
    ifstream fin("inventory.txt");

    if (!fin) {
        cout << "File not found\n";
        return;
    }

    string target;
    cout << "Enter item name to search: ";
    cin >> target;

    string name;
    int qty;
    double price;
    bool found = false;

    while (fin >> name >> qty >> price) {
        if (toLowerStr(name) == toLowerStr(target)) {
            cout << "Found: " << name << " " << qty << " " << price << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Item not found\n";

    fin.close();
}

int main() {
    int choice;

    do {
        cout << "\n1. Add Item\n2. View Items\n3. Search Item\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
            addItem();
        else if (choice == 2)
            viewItems();
        else if (choice == 3)
            searchItem();

    } while (choice != 4);

    return 0;
}