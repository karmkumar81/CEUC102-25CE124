#include <iostream>
using namespace std;

class DynamicList {
private:
    int* data;
    int size;

public:
    DynamicList() {
        data = NULL;
        size = 0;
    }

    void insertEnd(int value) {
        int* temp = new int[size + 1];

        for (int i = 0; i < size; i++)
            temp[i] = data[i];

        temp[size] = value;

        delete[] data;
        data = temp;
        size++;
    }

    void deleteAt(int pos) {
        if (size == 0 || pos < 0 || pos >= size) {
            cout << "Invalid position\n";
            return;
        }

        int* temp = new int[size - 1];

        for (int i = 0, j = 0; i < size; i++) {
            if (i != pos) {
                temp[j] = data[i];
                j++;
            }
        }

        delete[] data;
        data = temp;
        size--;
    }

    void display() {
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;
    }

    ~DynamicList() {
        delete[] data;
    }
};

int main() {
    DynamicList list;

    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);

    list.display();

    list.deleteAt(1);
    list.display();

    list.deleteAt(5);

    return 0;
}