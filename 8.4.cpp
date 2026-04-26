#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream file;
    string path;

    while (true) {
        cout << "Enter file path (or type exit): ";
        cin >> path;

        if (path == "exit")
            return 0;

        file.open(path);

        if (!file.is_open()) {
            cout << "Error: Cannot open file. Try again.\n";
        } else {
            break;
        }
    }

    string line;
    int lineNo = 0;
    int validCount = 0;
    int invalidCount = 0;
    double totalSum = 0;

    while (getline(file, line)) {
        lineNo++;
        stringstream ss(line);

        double num, sum = 0;
        int count = 0;
        bool valid = true;

        while (ss >> num) {
            sum += num;
            count++;
        }

        if (!ss.eof()) {
            valid = false;
        }

        if (valid && count > 0) {
            double avg = sum / count;
            cout << "Line " << lineNo << " -> Sum: " << sum << " Avg: " << avg << endl;
            totalSum += sum;
            validCount++;
        } else {
            cout << "Invalid data at line " << lineNo << ": " << line << endl;
            invalidCount++;
        }
    }

    cout << "\nSummary:\n";
    cout << "Valid lines: " << validCount << endl;
    cout << "Invalid lines: " << invalidCount << endl;
    cout << "Total Sum: " << totalSum << endl;

    file.close();

    return 0;
}