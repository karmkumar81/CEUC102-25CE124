#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");

    if (!file) {
        cout << "Error opening file\n";
        return 0;
    }

    string line;
    int lines = 0;
    int words = 0;
    int chars = 0;

    while (getline(file, line)) {
        lines++;

        bool inWord = false;

        for (int i = 0; i < line.length(); i++) {
            chars++;

            if (line[i] != ' ' && line[i] != '\t') {
                if (!inWord) {
                    words++;
                    inWord = true;
                }
            } else {
                inWord = false;
            }
        }

        chars++;
    }

    cout << "Lines: " << lines << endl;
    cout << "Words: " << words << endl;
    cout << "Characters: " << chars << endl;

    file.close();

    return 0;
}