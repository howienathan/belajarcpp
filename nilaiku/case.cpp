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

// Fungsi utama; program ini belum memiliki prosedur void yang terpisah.
int main() {
    cout << "=== PROGRAM NILAIKU ===" << endl;

    if (bobotTugas + bobotUTS + bobotUAS != 1.0f) {
        cout << "Total bobot harus 100%" << endl;
        return 0;
    }

    cout << "Jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;

    if (jumlahMahasiswa < 1 || jumlahMahasiswa > 100) {
        cout << "Jumlah mahasiswa tidak valid!" << endl;
        return 0;
    }

    // Bagian prosedural input dan perhitungan masih berada di dalam main().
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

        daftarMahasiswa[indeksMahasiswa].nilaiAkhir =
            nilaiKomponen[indeksMahasiswa][0] * bobotTugas +
            nilaiKomponen[indeksMahasiswa][1] * bobotUTS +
            nilaiKomponen[indeksMahasiswa][2] * bobotUAS;

        if (daftarMahasiswa[indeksMahasiswa].nilaiAkhir >= 85) {
            daftarMahasiswa[indeksMahasiswa].nilaiHuruf = 'A';
        } else if (daftarMahasiswa[indeksMahasiswa].nilaiAkhir >= 75) {
            daftarMahasiswa[indeksMahasiswa].nilaiHuruf = 'B';
        } else if (daftarMahasiswa[indeksMahasiswa].nilaiAkhir >= 65) {
            daftarMahasiswa[indeksMahasiswa].nilaiHuruf = 'C';
        } else if (daftarMahasiswa[indeksMahasiswa].nilaiAkhir >= 50) {
            daftarMahasiswa[indeksMahasiswa].nilaiHuruf = 'D';
        } else {
            daftarMahasiswa[indeksMahasiswa].nilaiHuruf = 'E';
        }

        if (daftarMahasiswa[indeksMahasiswa].nilaiAkhir >= 65) {
            daftarMahasiswa[indeksMahasiswa].status = "Lulus";
        } else {
            daftarMahasiswa[indeksMahasiswa].status = "Tidak Lulus";
        }

        totalNilai = totalNilai + daftarMahasiswa[indeksMahasiswa].nilaiAkhir;
    }

    for (indeksMahasiswa = 0;
         indeksMahasiswa < jumlahMahasiswa - 1;
         indeksMahasiswa = indeksMahasiswa + 1) {
        for (indeksUrut = 0;
             indeksUrut < jumlahMahasiswa - indeksMahasiswa - 1;
             indeksUrut = indeksUrut + 1) {
            if (daftarMahasiswa[indeksUrut].nilaiAkhir <
                daftarMahasiswa[indeksUrut + 1].nilaiAkhir) {
                mahasiswaSementara = daftarMahasiswa[indeksUrut];
                daftarMahasiswa[indeksUrut] = daftarMahasiswa[indeksUrut + 1];
                daftarMahasiswa[indeksUrut + 1] = mahasiswaSementara;

                for (indeksNilai = 0; indeksNilai < 3;
                     indeksNilai = indeksNilai + 1) {
                    nilaiSementara = nilaiKomponen[indeksUrut][indeksNilai];
                    nilaiKomponen[indeksUrut][indeksNilai] =
                        nilaiKomponen[indeksUrut + 1][indeksNilai];
                    nilaiKomponen[indeksUrut + 1][indeksNilai] = nilaiSementara;
                }
            }
        }
    }

    rataRata = totalNilai / jumlahMahasiswa;
    nilaiTertinggi = daftarMahasiswa[0].nilaiAkhir;
    nilaiTerendah = daftarMahasiswa[jumlahMahasiswa - 1].nilaiAkhir;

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

    cout << "\n=== STATISTIK KELAS ===" << endl;
    cout << "Rata-rata : " << rataRata << endl;
    cout << "Tertinggi : " << nilaiTertinggi << endl;
    cout << "Terendah  : " << nilaiTerendah << endl;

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

    cout << "\n=== EVALUASI KELAS ===" << endl;
    cout << "Rata-rata Tugas : " << rataTugas << endl;
    cout << "Rata-rata UTS   : " << rataUTS << endl;
    cout << "Rata-rata UAS   : " << rataUAS << endl;

    // Inovasi: mencari komponen kelas dengan rata-rata terendah untuk dievaluasi.
    if (rataTugas <= rataUTS && rataTugas <= rataUAS) {
        cout << "Perlu perbaikan pada Tugas" << endl;
    } else if (rataUTS <= rataTugas && rataUTS <= rataUAS) {
        cout << "Perlu perbaikan pada UTS" << endl;
    } else {
        cout << "Perlu perbaikan pada UAS" << endl;
    }

    return 0;
}
