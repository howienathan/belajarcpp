#ifndef FUNGSI_H
#define FUNGSI_H

#include "tipe_data.h"

void hitungNilaiMahasiswa(int indeks) {
    daftarMahasiswa[indeks].nilaiAkhir =
        nilaiKomponen[indeks][0] * bobotTugas +
        nilaiKomponen[indeks][1] * bobotUTS +
        nilaiKomponen[indeks][2] * bobotUAS;

    if (daftarMahasiswa[indeks].nilaiAkhir >= 85) {
        daftarMahasiswa[indeks].nilaiHuruf = 'A';
    } else if (daftarMahasiswa[indeks].nilaiAkhir >= 75) {
        daftarMahasiswa[indeks].nilaiHuruf = 'B';
    } else if (daftarMahasiswa[indeks].nilaiAkhir >= 65) {
        daftarMahasiswa[indeks].nilaiHuruf = 'C';
    } else if (daftarMahasiswa[indeks].nilaiAkhir >= 50) {
        daftarMahasiswa[indeks].nilaiHuruf = 'D';
    } else {
        daftarMahasiswa[indeks].nilaiHuruf = 'E';
    }

    if (daftarMahasiswa[indeks].nilaiAkhir >= 65) {
        daftarMahasiswa[indeks].status = "Lulus";
    } else {
        daftarMahasiswa[indeks].status = "Tidak Lulus";
    }

    totalNilai = totalNilai + daftarMahasiswa[indeks].nilaiAkhir;
}

void hitungStatistik() {
    rataRata = totalNilai / jumlahMahasiswa;
    nilaiTertinggi = daftarMahasiswa[0].nilaiAkhir;
    nilaiTerendah = daftarMahasiswa[jumlahMahasiswa - 1].nilaiAkhir;

    for (indeksMahasiswa = 0;
         indeksMahasiswa < jumlahMahasiswa;
         indeksMahasiswa = indeksMahasiswa + 1) {
        totalTugas = totalTugas + nilaiKomponen[indeksMahasiswa][0];
        totalUTS = totalUTS + nilaiKomponen[indeksMahasiswa][1];
        totalUAS = totalUAS + nilaiKomponen[indeksMahasiswa][2];
    }

    rataTugas = totalTugas / jumlahMahasiswa;
    rataUTS = totalUTS / jumlahMahasiswa;
    rataUAS = totalUAS / jumlahMahasiswa;
}

#endif
