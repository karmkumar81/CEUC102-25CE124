#include <iostream>
#include <cmath>
using namespace std;

class NegativeNumberException {
private:
    double value;

public:
    NegativeNumberException(double v) {
        value = v;
    }

    void showError() {
        cout << "Error: Negative number " << value << " not allowed\n";
    }
};

int main() {
    double num;

    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num < 0)
            throw NegativeNumberException(num);

        double result = sqrt(num);
        cout << "Square root: " << result << endl;
    }
    catch (NegativeNumberException e) {
        e.showError();
    }

    return 0;
}