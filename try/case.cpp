// mencari 4 faktorial dari 4
#include <iostream>

using namespace std;
// int n;

// int faktorial(int n) {
//     if (n <= 1) {
//         return 1;
//     }
//     return n * faktorial(n - 1);
// }

// int main() {
//     n;
//     cout << "Masukkan angka: ";
//     cin >> n;

//     cout << "Faktorial dari " << n << " adalah: " << faktorial(n) << endl;

//     return 0;
// }

// rekursif a + b
int tambah(int a, int b) {
    if (b == 0) {
        return a;
    }
    return tambah(a + 1, b - 1);
}

int main() {
    int a, b;
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan angka kedua: ";
    cin >> b;

    cout << "Hasil penjumlahan dari " << a << " dan " << b << " adalah: " << tambah(a, b) << endl;
    // jika ingin a + b = a 
    if (a + b == a) {
        cout << "Hasil penjumlahan sama dengan angka pertama." << endl;
    } else {
        cout << "Hasil penjumlahan tidak sama dengan angka pertama." << endl;
    }
    return 0;
}