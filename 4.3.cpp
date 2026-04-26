#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter size of first array: ";
    cin >> n;
    cout << "Enter size of second array: ";
    cin >> m;

    int* a = new int[n];
    int* b = new int[m];

    cout << "Enter elements of first sorted array:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter elements of second sorted array:\n";
    for (int i = 0; i < m; i++)
        cin >> b[i];

    int* merged = new int[n + m];

    int i = 0, j = 0, k = 0;

    while (i < n && j < m) {
        if (a[i] < b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }

    while (i < n) {
        merged[k++] = a[i++];
    }

    while (j < m) {
        merged[k++] = b[j++];
    }

    cout << "Merged array:\n";
    for (int x = 0; x < n + m; x++)
        cout << merged[x] << " ";
    cout << endl;

    delete[] a;
    delete[] b;
    delete[] merged;

    return 0;
}