#include "tipe_data.h"
#include "fungsi.h"
#include "prosedur.h"
#include "inovasi.h"

// Fungsi utama mengatur alur program.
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

    inputData();
    urutkanMahasiswa();
    hitungStatistik();
    tampilkanData();
    tampilkanStatistik();
    evaluasiKomponenTerendah();

    return 0;
}
