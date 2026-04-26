#include <iostream>
using namespace std;

class Calculator {
private:
    double results[100];
    int index;

public:
    Calculator() {
        index = 0;
    }

    int add(int a, int b) {
        int res = a + b;
        results[index++] = res;
        return res;
    }

    double add(double a, double b) {
        double res = a + b;
        results[index++] = res;
        return res;
    }

    double add(int a, double b) {
        double res = a + b;
        results[index++] = res;
        return res;
    }

    double add(double a, int b) {
        double res = a + b;
        results[index++] = res;
        return res;
    }

    void showResults() {
        cout << "Stored Results:\n";
        for (int i = 0; i < index; i++) {
            cout << results[i] << endl;
        }
    }
};

int main() {
    Calculator calc;

    cout << calc.add(5, 10) << endl;
    cout << calc.add(2.5, 3.5) << endl;
    cout << calc.add(4, 2.8) << endl;
    cout << calc.add(6.3, 2) << endl;

    cout << endl;
    calc.showResults();

    return 0;
}