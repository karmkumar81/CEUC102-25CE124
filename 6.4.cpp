#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
    int accNo;
    double balance;

    string history[100];
    int top;

public:
    Account() {
        accNo = 0;
        balance = 0;
        top = -1;
    }

    Account(int no, double bal) {
        accNo = no;
        balance = bal;
        top = -1;
    }

    void deposit(double amt) {
        if (amt > 0) {
            balance += amt;
            history[++top] = "Deposit " + to_string((int)amt);
            cout << "Deposited\n";
        }
    }

    void withdraw(double amt) {
        if (amt > balance || amt <= 0) {
            cout << "Invalid withdraw\n";
        } else {
            balance -= amt;
            history[++top] = "Withdraw " + to_string((int)amt);
            cout << "Withdrawn\n";
        }
    }

    void undo() {
        if (top < 0) {
            cout << "No transaction\n";
            return;
        }

        string last = history[top--];

        if (last.find("Deposit") == 0) {
            int amt = stoi(last.substr(8));
            balance -= amt;
        } else if (last.find("Withdraw") == 0) {
            int amt = stoi(last.substr(9));
            balance += amt;
        }

        cout << "Last transaction undone\n";
    }

    void show() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }

    ~Account() {
        cout << "Account closed\n";
    }
};

class Savings : public Account {
private:
    double rate;

public:
    Savings(int no, double bal, double r) : Account(no, bal) {
        rate = r;
    }

    void display() {
        show();
        cout << "Interest Rate: " << rate << endl;
    }
};

class Current : public Account {
private:
    double limit;

public:
    Current(int no, double bal, double l) : Account(no, bal) {
        limit = l;
    }

    void withdraw(double amt) {
        if (amt <= 0 || amt > balance + limit) {
            cout << "Overdraft limit exceeded\n";
        } else {
            balance -= amt;
            history[++top] = "Withdraw " + to_string((int)amt);
            cout << "Withdrawn\n";
        }
    }

    void display() {
        show();
        cout << "Overdraft Limit: " << limit << endl;
    }
};

int main() {
    Savings s1(101, 1000, 5.0);
    Current c1(201, 2000, 500);

    s1.deposit(500);
    s1.withdraw(200);
    s1.undo();
    s1.display();

    cout << endl;

    c1.withdraw(2200);
    c1.withdraw(2600);
    c1.display();

    return 0;
}