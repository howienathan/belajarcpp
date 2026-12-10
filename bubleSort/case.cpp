// buble sort 50 data array

#include <iostream>

using namespace std;

// kamus global
int arr[100];
int n;
int i, j, temp;

int main() {
    cout << "Masukkan jumlah data (maks 100): ";
    cin >> n;

    cout << "Masukkan " << n << " angka: ";
    for (i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // bubble sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Data setelah diurutkan: ";
    for (i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}