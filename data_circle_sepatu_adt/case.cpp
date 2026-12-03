#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


struct Sepatu {
    string nama;
    string merk;
    int nomor;
    string warna;
    double harga;
};
int jumlah;
int i;
int palingMahal, palingMurah;
double totalHarga;


void tampilkanSepatu(Sepatu s) {
    cout << "Nama  : " << s.nama << endl;
    cout << "Merk  : " << s.merk << endl;
    cout << "Nomor : " << s.nomor << endl;
    cout << "Warna : " << s.warna << endl;
    cout << "Harga : Rp " << fixed << setprecision(0) << s.harga << endl;
}

// deskripsi
int main() {

    // kamus global
    jumlah = 5;

    
    Sepatu daftarSepatu[jumlah] = {
        {"Nadia", "Nike", 38, "Pink White", 1200000},
        {"Ira", "Adidas", 37, "Black Purple", 1100000},
        {"Rania", "New Balance", 39, "Blue", 1350000},
        {"Zulaeka", "Puma", 36, "Mint", 1000000},
        {"Laksmiya", "Asics", 38, "Black Orange", 1250000}
    };

    
    cout << "       DATA SEPATU MILIK RANIA" << endl;

    tampilkanSepatu(daftarSepatu[2]);

    
    cout << "             DAFTAR SEPATU" << endl;

    for ( i = 0; i < jumlah; i++) {
        cout << "\nData ke-" << i + 1 << endl;
        tampilkanSepatu(daftarSepatu[i]);
        cout << "-------------------------------------------" << endl;
    }

    
    totalHarga = 0;

    for (i = 0; i < jumlah; i++) {
        totalHarga += daftarSepatu[i].harga;
    }

    
    palingMahal = 0;
    palingMurah = 0;

    for (i = 1; i < jumlah; i++) {

        if (daftarSepatu[i].harga > daftarSepatu[palingMahal].harga) {
            palingMahal = i;
        }

        if (daftarSepatu[i].harga < daftarSepatu[palingMurah].harga) {
            palingMurah = i;
        }
    }

    
    cout << "               HASIL AKHIR" << endl;

    cout << "Total harga semua sepatu : Rp "
         << fixed << setprecision(0) << totalHarga << endl;

    cout << "Sepatu paling mahal      : "
         << daftarSepatu[palingMahal].merk
         << " (" << daftarSepatu[palingMahal].nama << ") - Rp "
         << daftarSepatu[palingMahal].harga << endl;

    cout << "Sepatu paling murah      : "
         << daftarSepatu[palingMurah].merk
         << " (" << daftarSepatu[palingMurah].nama << ") - Rp "
         << daftarSepatu[palingMurah].harga << endl;

    return 0;
}