#ifndef PROSEDUR_H
#define PROSEDUR_H

#include "fungsi.h"

void inputData() {
    for (indeksMahasiswa = 0;
         indeksMahasiswa < jumlahMahasiswa;
         indeksMahasiswa = indeksMahasiswa + 1) {
        cout << "\nMahasiswa ke-" << indeksMahasiswa + 1 << endl;

        cout << "NIM   : ";
        cin >> daftarMahasiswa[indeksMahasiswa].nim;

        cout << "Nama  : ";
        cin >> ws;
        getline(cin, daftarMahasiswa[indeksMahasiswa].nama);

        cout << "Tugas : ";
        cin >> nilaiKomponen[indeksMahasiswa][0];

        cout << "UTS   : ";
        cin >> nilaiKomponen[indeksMahasiswa][1];

        cout << "UAS   : ";
        cin >> nilaiKomponen[indeksMahasiswa][2];

        if (nilaiKomponen[indeksMahasiswa][0] < 0 ||
            nilaiKomponen[indeksMahasiswa][0] > 100 ||
            nilaiKomponen[indeksMahasiswa][1] < 0 ||
            nilaiKomponen[indeksMahasiswa][1] > 100 ||
            nilaiKomponen[indeksMahasiswa][2] < 0 ||
            nilaiKomponen[indeksMahasiswa][2] > 100) {
            cout << "Nilai harus 0-100!" << endl;
            indeksMahasiswa = indeksMahasiswa - 1;
            continue;
        }

        hitungNilaiMahasiswa(indeksMahasiswa);
    }
}

void urutkanMahasiswa() {
    for (indeksMahasiswa = 0;
         indeksMahasiswa < jumlahMahasiswa - 1;
         indeksMahasiswa = indeksMahasiswa + 1) {
        for (indeksUrut = 0;
             indeksUrut < jumlahMahasiswa - indeksMahasiswa - 1;
             indeksUrut = indeksUrut + 1) {
            if (daftarMahasiswa[indeksUrut].nilaiAkhir <
                daftarMahasiswa[indeksUrut + 1].nilaiAkhir) {
                mahasiswaSementara = daftarMahasiswa[indeksUrut];
                daftarMahasiswa[indeksUrut] =
                    daftarMahasiswa[indeksUrut + 1];
                daftarMahasiswa[indeksUrut + 1] = mahasiswaSementara;

                for (indeksNilai = 0; indeksNilai < 3;
                     indeksNilai = indeksNilai + 1) {
                    nilaiSementara = nilaiKomponen[indeksUrut][indeksNilai];
                    nilaiKomponen[indeksUrut][indeksNilai] =
                        nilaiKomponen[indeksUrut + 1][indeksNilai];
                    nilaiKomponen[indeksUrut + 1][indeksNilai] =
                        nilaiSementara;
                }
            }
        }
    }
}

void tampilkanData() {
    cout << fixed << setprecision(2);
    cout << "\n=== HASIL NILAI MAHASISWA ===" << endl;

    for (indeksMahasiswa = 0;
         indeksMahasiswa < jumlahMahasiswa;
         indeksMahasiswa = indeksMahasiswa + 1) {
        cout << "\nPeringkat : " << indeksMahasiswa + 1 << endl;
        cout << "NIM       : " << daftarMahasiswa[indeksMahasiswa].nim << endl;
        cout << "Nama      : " << daftarMahasiswa[indeksMahasiswa].nama << endl;
        cout << "Tugas     : " << nilaiKomponen[indeksMahasiswa][0] << endl;
        cout << "UTS       : " << nilaiKomponen[indeksMahasiswa][1] << endl;
        cout << "UAS       : " << nilaiKomponen[indeksMahasiswa][2] << endl;
        cout << "Nilai Akhir : "
             << daftarMahasiswa[indeksMahasiswa].nilaiAkhir << endl;
        cout << "Huruf     : "
             << daftarMahasiswa[indeksMahasiswa].nilaiHuruf << endl;
        cout << "Status    : "
             << daftarMahasiswa[indeksMahasiswa].status << endl;
    }
}

void tampilkanStatistik() {
    cout << "\n=== STATISTIK KELAS ===" << endl;
    cout << "Rata-rata : " << rataRata << endl;
    cout << "Tertinggi : " << nilaiTertinggi << endl;
    cout << "Terendah  : " << nilaiTerendah << endl;

    cout << "\n=== EVALUASI KELAS ===" << endl;
    cout << "Rata-rata Tugas : " << rataTugas << endl;
    cout << "Rata-rata UTS   : " << rataUTS << endl;
    cout << "Rata-rata UAS   : " << rataUAS << endl;
}

#endif
