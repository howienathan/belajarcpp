// Kasus: Mencatat kehadiran 5 mahasiswa selama 10 pertemuan.
// - Baris = mahasiswa.
// - Kolom = pertemuan.
// - Isi matriks = 1 (hadir), 0 (tidak hadir).
// Tugas:
// 1. Hitung jumlah kehadiran setiap mahasiswa.
// 2. Hitung persentase kehadiran.
// 3. Tentukan mahasiswa dengan kehadiran tertinggi.
// 4. Tentukan mahasiswa yang kehadirannya di bawah 75%.
// 5. Hitung jumlah mahasiswa yang hadir pada setiap pertemuan.
// 6. Tentukan pertemuan dengan tingkat kehadiran terendah.
// Tantangan: Sistem harus mengidentifikasi mahasiswa yang berpotensi tidak memenuhi persyaratan kehadiran.

#include <iostream>

using namespace std;

// kamus
int kehadiran[5][10]; // 5 mahasiswa, 10 pertemuan
int jumlahKehadiran[5]; // jumlah kehadiran setiap mahasiswa
int persentaseKehadiran[5]; // persentase kehadiran setiap mahasiswa
int i, j;
int maxKehadiran;
int jumlahHadir[10]; // jumlah mahasiswa yang hadir pada setiap pertemuan
int minKehadiran; // tingkat kehadiran terendah pada setiap pertemuan

int main() {
    cout << "Masukkan data kehadiran mahasiswa (1 untuk hadir, 0 untuk tidak hadir):\n";
    for (i = 0; i < 5; i++) {
        cout << "Mahasiswa ke-" << i + 1 << ":\n";
        for (j = 0; j < 10; j++) {
            do {
                cout << "Pertemuan ke-" << j + 1 << ": ";
                cin >> kehadiran[i][j];
                if (kehadiran[i][j] != 0 && kehadiran[i][j] != 1) {
                    cout << "Input harus 0 atau 1!\n";
                }
            } while (kehadiran[i][j] != 0 && kehadiran[i][j] != 1);
        }
    }
    cout << "presentase kehadiran mahasiswa:\n";
    for (i = 0; i < 5; i++) {
        jumlahKehadiran[i] = 0;
        for (j = 0; j < 10; j++) {
            jumlahKehadiran[i] += kehadiran[i][j];
        }
        persentaseKehadiran[i] = (jumlahKehadiran[i] * 100) / 10;
        cout << "Mahasiswa ke-" << i + 1 << ": " << persentaseKehadiran[i] << "%\n";
    }
    cout << "Mahasiswa dengan kehadiran tertinggi:\n";
    maxKehadiran = jumlahKehadiran[0];
    for (i = 1; i < 5; i++) {
        if (jumlahKehadiran[i] > maxKehadiran) {
            maxKehadiran = jumlahKehadiran[i];
        }
    }
    cout << "Jumlah kehadiran tertinggi: " << maxKehadiran << "\n";
    cout << "Mahasiswa yang kehadirannya di bawah 75%:\n";
    for (i = 0; i < 5; i++) {
        if (persentaseKehadiran[i] < 75) {
            cout << "Mahasiswa ke-" << i + 1 << " dengan persentase kehadiran: " << persentaseKehadiran[i] << "%\n";
        }
    }
    cout << "Jumlah mahasiswa yang hadir pada setiap pertemuan:\n";
    for (j = 0; j < 10; j++) {
        jumlahHadir[j] = 0;
        for (i = 0; i < 5; i++) {
            jumlahHadir[j] += kehadiran[i][j];
        }
        cout << "Pertemuan ke-" << j + 1 << ": " << jumlahHadir[j] << " mahasiswa hadir\n";
    }
    cout << "Pertemuan dengan tingkat kehadiran terendah:\n";
    minKehadiran = jumlahHadir[0];
    for (j = 1; j < 10; j++) {
        if (jumlahHadir[j] < minKehadiran) {
            minKehadiran = jumlahHadir[j];
        }
    }
    cout << "Jumlah kehadiran terendah: " << minKehadiran << "\n";
}