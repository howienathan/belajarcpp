#ifndef TIPE_DATA_H
#define TIPE_DATA_H

#include <iostream>
#include <string>
using namespace std;

struct Lapangan {
    string kode;
    int tarif;
};

struct Booking {
    string kodeLapangan;
    int hari;
    int jamMulai;
    int durasi;
    int biaya;
    string status;
};

string namaHari[7] = {
    "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu", "Minggu"
};

Lapangan daftarLapangan[10];
Booking daftarBooking[100];
int jadwal[10][98] = {};
int jumlahLapangan = 0;
int jumlahBooking = 0;

int pilihanMenu;
int hariDipilih, nomorLapangan, jamMulai, durasi;
int nomorData, nomorSesi, jamAlternatif, indeksSesi;
int anggaran, biaya, sesiTerisi, pendapatan;
string kodeDicari;
bool adaAlternatif;
double okupansi;

#endif
