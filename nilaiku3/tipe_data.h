#ifndef TIPE_DATA_H
#define TIPE_DATA_H

#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

// Tipe data (ADT) untuk menyimpan identitas dan hasil nilai mahasiswa.
struct Mahasiswa {
    string nim;
    string nama;
    float nilaiAkhir;
    char nilaiHuruf;
    string status;
};

Mahasiswa daftarMahasiswa[100];
Mahasiswa mahasiswaSementara;
float nilaiKomponen[100][3];
float nilaiSementara;

int jumlahMahasiswa;
int indeksMahasiswa;
int indeksUrut;
int indeksNilai;

float bobotTugas = 0.3f;
float bobotUTS = 0.3f;
float bobotUAS = 0.4f;

float totalNilai = 0;
float rataRata;
float nilaiTertinggi;
float nilaiTerendah;

float totalTugas = 0;
float totalUTS = 0;
float totalUAS = 0;
float rataTugas;
float rataUTS;
float rataUAS;

#endif
