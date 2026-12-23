#include <iostream>

using namespace std;

void inputN(int &N) {
    cout << "Masukkan N: ";
    cin >> N;
}

void hitungDanCetakDeret(int N, int &jumlah) {
    int i = 1;
    jumlah = 0;

    while (i <= N) {
        jumlah = jumlah + i;

        cout << i;
        if (i < N) {
            cout << "+";
        }

        i++;
    }
}

void tampilkanHasil(int jumlah) {
    cout << " = " << jumlah;
}

int main() {
    int N, jumlah;

    inputN(N);
    hitungDanCetakDeret(N, jumlah);
    tampilkanHasil(jumlah);

    return 0;
}

// disini ngejumlahin semua bilangan bulat dulu dari 1 sampe N. terus pake pengulangan di while nambahin angka ke jumlah 
// contoh = jika N = 4, hasilnya 1 + 2 + 3 + 4 = 10