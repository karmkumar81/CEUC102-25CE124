#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

int main() {
    map<string, vector<string>> dir;
    int choice;

    do {
        cout << "\n1. Add Folder\n2. Add File\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string folder;
            cout << "Enter folder name: ";
            cin >> folder;

            if (dir.find(folder) != dir.end()) {
                cout << "Folder already exists\n";
            } else {
                dir[folder] = vector<string>();
                cout << "Folder added\n";
            }
        }

        else if (choice == 2) {
            string folder, file;
            cout << "Enter folder name: ";
            cin >> folder;

            if (dir.find(folder) == dir.end()) {
                cout << "Folder not found\n";
            } else {
                cout << "Enter file name: ";
                cin >> file;

                bool exists = false;
                for (int i = 0; i < dir[folder].size(); i++) {
                    if (dir[folder][i] == file) {
                        exists = true;
                        break;
                    }
                }

                if (!exists) {
                    dir[folder].push_back(file);
                    cout << "File added\n";
                } else {
                    cout << "File already exists\n";
                }
            }
        }

        else if (choice == 3) {
            cout << "\nDirectory Structure:\n";
            for (map<string, vector<string>>::iterator it = dir.begin(); it != dir.end(); it++) {
                cout << it->first << ":\n";
                for (int i = 0; i < it->second.size(); i++) {
                    cout << "  " << it->second[i] << endl;
                }
            }
        }

    } while (choice != 4);

    return 0;
}