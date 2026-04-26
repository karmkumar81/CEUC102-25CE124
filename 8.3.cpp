#include <iostream>
#include <string>
using namespace std;

string logs[100];
int logIndex = 0;

void addLog(string msg) {
    logs[logIndex++] = msg;
}

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void deposit(double amt) {
        addLog("Entered deposit()");
        if (amt <= 0)
            throw "Invalid deposit amount";

        balance += amt;
        addLog("Deposit successful");
        addLog("Exiting deposit()");
    }

    void withdraw(double amt) {
        addLog("Entered withdraw()");
        if (amt <= 0)
            throw "Invalid withdrawal amount";

        if (amt > balance)
            throw "Insufficient balance";

        balance -= amt;
        addLog("Withdrawal successful");
        addLog("Exiting withdraw()");
    }

    void show() {
        cout << "Balance: " << balance << endl;
    }
};

void performWithdraw(BankAccount &acc, double amt) {
    addLog("Entered performWithdraw()");
    acc.withdraw(amt);
    addLog("Exiting performWithdraw()");
}

void processTransaction(BankAccount &acc, double amt) {
    addLog("Entered processTransaction()");
    performWithdraw(acc, amt);
    addLog("Exiting processTransaction()");
}

int main() {
    BankAccount acc(1000);

    try {
        processTransaction(acc, 1500);
    }
    catch (const char* msg) {
        addLog("Exception caught in main()");
        cout << "Error: " << msg << endl;
    }

    cout << "\nTransaction Logs:\n";
    for (int i = 0; i < logIndex; i++) {
        cout << logs[i] << endl;
    }

    return 0;
}