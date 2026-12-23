#include <iostream>

using namespace std;

// kamus
struct Sepatu {
    string merk;
    string tipe;
    string warna;
    int ukuran;
    int harga;
};
int i;
int totalHarga;
int minHarga;
int maxHarga;
int minUkuran;
int maxUkuran;
int jumlahArray;

int main() {

    Sepatu sepatu[3] = {
        {"Puma", "Suede Classic", "Merah", 41, 1200000},
        {"Vans", "Old Skool", "Biru", 44, 1300000},
        {"Converse", "Chuck Taylor", "Abu-abu", 42, 1100000}
    };
    i = 0;
    totalHarga = 0;

    cout << "daftar sepatu:\n";
    while (i < 3) {
        cout << i + 1 << ". " << sepatu[i].merk << " " << sepatu[i].tipe << " " << sepatu[i].warna << " " << sepatu[i].ukuran << " " << sepatu[i].harga << endl;
        totalHarga += sepatu[i].harga;
        i = i + 1;
    }

    cout << "===============================\n";
    cout << "total harga sepatu: " << totalHarga << endl;
    cout << "================================\n";

    cout << "===============================\n";
    cout << "menampilkan 1 data sepatu \n";
    cout << sepatu[0].merk << " " << sepatu[0].tipe << " " << sepatu[0].warna << " " << sepatu[0].ukuran << " " << sepatu[0].harga << endl;
    cout << "===============================\n";

    cout << "===============================\n";
    cout << "menampilkan 2 data sepatu\n";
    cout << sepatu[0].merk << " " << sepatu[0].tipe << " " << sepatu[0].warna << " " << sepatu[0].ukuran << " " << sepatu[0].harga << endl;
    cout << sepatu[1].merk << " " << sepatu[1].tipe << " " << sepatu[1].warna << " " << sepatu[1].ukuran << " " << sepatu[1].harga << endl;
    cout << "===============================\n";

    cout << "===============================\n";
    cout << "menampilkan 3 data sepatu\n";
    cout << sepatu[0].merk << " " << sepatu[0].tipe << " " << sepatu[0].warna << " " << sepatu[0].ukuran << " " << sepatu[0].harga << endl;
    cout << sepatu[1].merk << " " << sepatu[1].tipe << " " << sepatu[1].warna << " " << sepatu[1].ukuran << " " << sepatu[1].harga << endl;
    cout << sepatu[2].merk << " " << sepatu[2].tipe << " " << sepatu[2].warna << " " << sepatu[2].ukuran << " " << sepatu[2].harga << endl;
    cout << "===============================\n";

    jumlahArray = sizeof(sepatu) / sizeof(sepatu[0]);
    cout << "mencari rata rata harga sepatu\n";
    cout << "rata rata harga sepatu: " << totalHarga / jumlahArray << endl;

    cout << "menampilkan harga sepatu paling murah\n";

    minHarga = sepatu[0].harga;
    i = 1;
    while (i < 3) {
        if (sepatu[i].harga < minHarga) {
            minHarga = sepatu[i].harga;
        }
        i = i + 1;
    }
    cout << "===============================\n";
    cout << "harga sepatu paling murah: " << minHarga << endl;
    cout << "===============================\n";

    cout << "menampilkan harga sepatu paling mahal\n";
    maxHarga = sepatu[0].harga;
    i = 1;
    while (i < 3) {
        if (sepatu[i].harga > maxHarga) {
            maxHarga = sepatu[i].harga;
        }
        i = i + 1;
    }

    cout << "===============================\n";
    cout << "harga sepatu paling mahal: " << maxHarga << endl;
    cout << "===============================\n";

    cout << "menampilkan ukuran sepatu paling besar\n";
    maxHarga = sepatu[0].ukuran;
    i = 1;
    while (i < 3) {
        if (sepatu[i].ukuran > maxUkuran) {
            maxUkuran = sepatu[i].ukuran;
        }
        i = i + 1;
    }

    cout << "===============================\n";
    cout << "ukuran sepatu paling besar: " << maxUkuran << endl;
    cout << "===============================\n";

    cout << "menampilkan ukuran sepatu paling kecil\n";
    minUkuran = sepatu[0].ukuran;
    i = 1;
    while (i < 3) {
        if (sepatu[i].ukuran < minUkuran) {
            minUkuran = sepatu[i].ukuran;
        }
        i = i + 1;
    }

    cout << "===============================\n";
    cout << "ukuran sepatu paling kecil: " << minUkuran << endl;
    cout << "===============================\n";

    cout << "rata rata ukuran sepatu: " << (sepatu[0].ukuran + sepatu[1].ukuran + sepatu[2].ukuran) / 3 << endl;


}