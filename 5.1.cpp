#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter paragraph:\n";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        text[i] = tolower(text[i]);
    }

    string words[100];
    int count[100];
    int size = 0;

    string temp = "";

    for (int i = 0; i <= text.length(); i++) {
        if (i < text.length() && text[i] != ' ' && text[i] != '.' && text[i] != ',' && text[i] != '!' && text[i] != '?') {
            temp += text[i];
        } else {
            if (temp != "") {
                int found = -1;

                for (int j = 0; j < size; j++) {
                    if (words[j] == temp) {
                        found = j;
                        break;
                    }
                }

                if (found != -1) {
                    count[found]++;
                } else {
                    words[size] = temp;
                    count[size] = 1;
                    size++;
                }

                temp = "";
            }
        }
    }

    cout << "\nWord Frequencies:\n";
    for (int i = 0; i < size; i++) {
        cout << words[i] << " : " << count[i] << endl;
    }

    return 0;
}