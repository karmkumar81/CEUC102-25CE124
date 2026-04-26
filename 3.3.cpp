#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accNo;
    string holder;
    double balance;
    static int totalAccounts;

public:
    BankAccount() {
        accNo = 0;
        holder = "Default";
        balance = 0;
    }

    BankAccount(int no, string name, double bal) {
        accNo = no;
        holder = name;
        if (bal >= 0)
            balance = bal;
        else
            balance = 0;
    }

    void create(int no, string name, double bal) {
        accNo = no;
        holder = name;
        if (bal >= 0)
            balance = bal;
        else
            balance = 0;
        totalAccounts++;
    }

    void transfer(BankAccount &to, double amount) {
        if (amount <= 0) {
            cout << "Invalid amount\n";
        } else if (amount > balance) {
            cout << "Insufficient balance\n";
        } else {
            balance -= amount;
            to.balance += amount;
            cout << "Transfer done\n";
        }
    }

    void show() {
        cout << "Account No: " << accNo << endl;
        cout << "Name: " << holder << endl;
        cout << "Balance: " << balance << endl;
    }

    static void showTotal() {
        cout << "Total Accounts: " << totalAccounts << endl;
    }
};

int BankAccount::totalAccounts = 0;

int main() {
    int n;
    cout << "Enter number of accounts: ";
    cin >> n;

    BankAccount* arr = new BankAccount[n];

    for (int i = 0; i < n; i++) {
        int no;
        string name;
        double bal;

        cout << "Enter account no: ";
        cin >> no;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter balance: ";
        cin >> bal;

        arr[i].create(no, name, bal);
    }

    if (n >= 2) {
        arr[0].transfer(arr[1], 500);
        arr[0].transfer(arr[1], 100000);
    }

    cout << endl;

    for (int i = 0; i < n; i++) {
        arr[i].show();
        cout << endl;
    }

    BankAccount::showTotal();

    delete[] arr;

    return 0;
}