#include <iostream>
#include <map>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string line, word;
    map<string, int> freq;

    cout << "Enter a sentence:\n";
    getline(cin, line);

    for (int i = 0; i <= line.length(); i++) {
        if (i < line.length() && isalpha(line[i])) {
            word += tolower(line[i]);
        } else {
            if (!word.empty()) {
                freq[word]++;
                word.clear();
            }
        }
    }

    cout << "\nWord Frequencies:\n";
    for (map<string, int>::iterator it = freq.begin(); it != freq.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}