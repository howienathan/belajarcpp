#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nim; 
    string nama; 
    float nilaiAkhir; 
    char nilaiHuruf; 
    string status; 
};

bool bacaInteger(string pesan, int& nilai) { // int& parameter referensi agar nilai dapat dikembalikan ke pemanggil
    while (true) {
        cout << pesan;
        if (cin >> nilai) {
            cin.ignore(10000, '\n'); // Buang sisa input buffer sampe 10000 karakter sampai akhir baris
            return true;
        }
        if (cin.eof()) { // Berhenti saat pengguna mengakhiri input
            return false;
        }
        cin.clear(); // Hapus status error agar input berikutnya dapat dibaca
        cin.ignore(10000, '\n'); // Buang teks yang bukan bilangan bulat
        cout << "Input harus berupa bilangan bulat.\n";
    }
}

bool bacaNilai(string pesan, float& nilai) {
    while (true) {
        cout << pesan;
        if (cin >> nilai) {
            cin.ignore(10000, '\n');
        } else {
            if (cin.eof()) {
                return false;
            }
            cin.clear(); // Bersihkan kegagalan konversi tipe
            cin.ignore(10000, '\n'); // Buang karakter yang menyebabkan pembacaan gagal
            cout << "Input harus berupa angka.\n";
            continue;
        }

        if (nilai >= 0 && nilai <= 100) {
            return true;
        }
        cout << "Nilai harus 0-100!\n";
    }
}

Mahasiswa hitungHasil(Mahasiswa data, float nilai[]) {
    data.nilaiAkhir = // Bobot: tugas 30%, UTS 30%, UAS 40%
        nilai[0] * 0.3f + nilai[1] * 0.3f + nilai[2] * 0.4f;

    if (data.nilaiAkhir >= 85) {
        data.nilaiHuruf = 'A';
    } else if (data.nilaiAkhir >= 75) {
        data.nilaiHuruf = 'B';
    } else if (data.nilaiAkhir >= 65) {
        data.nilaiHuruf = 'C';
    } else if (data.nilaiAkhir >= 50) {
        data.nilaiHuruf = 'D';
    } else {
        data.nilaiHuruf = 'E';
    }

    if (data.nilaiAkhir >= 65) {
        data.status = "Lulus";
    } else {
        data.status = "Tidak Lulus";
    }
    return data;
}

int cariMahasiswa(Mahasiswa data[], int jumlah, string nim) {
    for (int i = 0; i < jumlah; i = i + 1) {
        if (data[i].nim == nim) {
            return i; // Indeks digunakan sebagai posisi data
        }
    }
    return -1; // Tanda bahwa NIM tidak ditemukan
}

bool tambahMahasiswa(Mahasiswa data[], float nilai[][3],
                     int& jumlah) {
    if (jumlah == 100) { // Array dibatasi untuk 100 mahasiswa
        cout << "Data mahasiswa sudah penuh.\n";
        return true;
    }

    Mahasiswa mahasiswaBaru;
    float nilaiBaru[3];
    cout << "\nData mahasiswa baru\n";

    cout << "NIM   : ";
    if (!(cin >> mahasiswaBaru.nim)) {
        return false;
    }
    cin.ignore(10000, '\n'); // Pastikan sisa baris tidak terbaca sebagai nama

    cout << "Nama  : ";
    if (!getline(cin, mahasiswaBaru.nama)) {
        return false;
    }

    if (!bacaNilai("Tugas : ", nilaiBaru[0])) {
        return false;
    }
    if (!bacaNilai("UTS   : ", nilaiBaru[1])) {
        return false;
    }
    if (!bacaNilai("UAS   : ", nilaiBaru[2])) {
        return false;
    }
    mahasiswaBaru = hitungHasil(mahasiswaBaru, nilaiBaru);

    if (cariMahasiswa(data, jumlah, mahasiswaBaru.nim) != -1) { // NIM harus unik
        cout << "NIM sudah terdaftar. Data tidak ditambahkan.\n";
        return true;
    }

    data[jumlah] = mahasiswaBaru;
    for (int i = 0; i < 3; i = i + 1) {
        nilai[jumlah][i] = nilaiBaru[i]; // Simpan komponen nilai pada indeks yang sama
    }
    jumlah = jumlah + 1;
    cout << "Data mahasiswa berhasil ditambahkan.\n";
    return true;
}

void tampilkanMahasiswa(Mahasiswa data[], float nilai[][3], int indeks) {
    cout << fixed << setprecision(2); // Tampilkan nilai dengan dua angka desimal
    cout << "NIM         : " << data[indeks].nim << '\n';
    cout << "Nama        : " << data[indeks].nama << '\n';
    cout << "Tugas       : " << nilai[indeks][0] << '\n';
    cout << "UTS         : " << nilai[indeks][1] << '\n';
    cout << "UAS         : " << nilai[indeks][2] << '\n';
    cout << "Nilai akhir : " << data[indeks].nilaiAkhir << '\n';
    cout << "Nilai huruf : " << data[indeks].nilaiHuruf << '\n';
    cout << "Status      : " << data[indeks].status << '\n';
}

void tampilkanSemua(Mahasiswa data[], float nilai[][3], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada data mahasiswa.\n";
        return;
    }

    for (int i = 0; i < jumlah; i = i + 1) {
        cout << "\nData mahasiswa ke-" << i + 1 << '\n';
        tampilkanMahasiswa(data, nilai, i);
    }
}

void cariDanTampilkan(Mahasiswa data[], float nilai[][3], int jumlah) {
    string nim;
    cout << "Masukkan NIM yang dicari: ";
    if (!(cin >> nim)) {
        cout << "Input berakhir sebelum data selesai.\n";
        return;
    }
    cin.ignore(10000, '\n');

    int indeks = cariMahasiswa(data, jumlah, nim);
    if (indeks == -1) {
        cout << "Data mahasiswa tidak ditemukan.\n";
    } else {
        tampilkanMahasiswa(data, nilai, indeks); // Gunakan indeks untuk menampilkan kedua array
    }
}

bool ubahNilaiMahasiswa(Mahasiswa data[], float nilai[][3], int jumlah) {
    string nim;
    cout << "Masukkan NIM yang nilainya akan diubah: ";
    if (!(cin >> nim)) {
        return false;
    }
    cin.ignore(10000, '\n');

    int indeks = cariMahasiswa(data, jumlah, nim);
    if (indeks == -1) {
        cout << "Data mahasiswa tidak ditemukan.\n";
        return true;
    }

    float nilaiBaru[3];
    if (!bacaNilai("Nilai tugas baru: ", nilaiBaru[0])) {
        return false;
    }
    if (!bacaNilai("Nilai UTS baru  : ", nilaiBaru[1])) {
        return false;
    }
    if (!bacaNilai("Nilai UAS baru  : ", nilaiBaru[2])) {
        return false;
    }

    for (int i = 0; i < 3; i = i + 1) {
        nilai[indeks][i] = nilaiBaru[i];
    }
    data[indeks] = hitungHasil(data[indeks], nilai[indeks]); // Hitung ulang status dan nilai huruf
    cout << "Nilai mahasiswa berhasil diubah.\n";
    return true;
}

bool hapusMahasiswa(Mahasiswa data[],
                    float nilai[][3], int& jumlah) {
    string nim;
    cout << "Masukkan NIM yang akan dihapus: ";
    if (!(cin >> nim)) {
        return false;
    }
    cin.ignore(10000, '\n');

    int indeks = cariMahasiswa(data, jumlah, nim);
    if (indeks == -1) {
        cout << "Data mahasiswa tidak ditemukan.\n";
        return true;
    }

    for (int i = indeks; i < jumlah - 1; i = i + 1) { // Geser data ke kiri untuk menutup posisi kosong
        data[i] = data[i + 1];
        for (int j = 0; j < 3; j = j + 1) {
            nilai[i][j] = nilai[i + 1][j];
        }
    }
    jumlah = jumlah - 1; // Data terakhir tidak lagi dihitung sebagai aktif
    cout << "Data mahasiswa berhasil dihapus.\n";
    return true;
}

void urutkanMahasiswa(Mahasiswa data[],
                      float nilai[][3], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada data mahasiswa untuk diurutkan.\n";
        return;
    }

    for (int i = 0; i < jumlah - 1; i = i + 1) { // Bubble sort menempatkan satu nilai terbesar per putaran
        for (int j = 0; j < jumlah - i - 1; j = j + 1) {
            if (data[j].nilaiAkhir < data[j + 1].nilaiAkhir) {
                Mahasiswa sementara = data[j]; // Tukar data mahasiswa beserta posisi rangkingnya
                data[j] = data[j + 1];
                data[j + 1] = sementara;

                for (int k = 0; k < 3; k = k + 1) {
                    float nilaiSementara = nilai[j][k];
                    nilai[j][k] = nilai[j + 1][k];
                    nilai[j + 1][k] = nilaiSementara;
                }
            }
        }
    }
    cout << "Data berhasil diurutkan dari nilai tertinggi.\n";
}

void rekapKelas(Mahasiswa data[], float nilai[][3], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada data untuk direkap.\n";
        return;
    }

    float totalNilai = 0;
    float nilaiTertinggi = data[0].nilaiAkhir;
    float nilaiTerendah = data[0].nilaiAkhir;
    float totalKomponen[3] = {0, 0, 0};

    for (int i = 0; i < jumlah; i = i + 1) {
        totalNilai += data[i].nilaiAkhir;
        if (data[i].nilaiAkhir > nilaiTertinggi) {
            nilaiTertinggi = data[i].nilaiAkhir;
        }
        if (data[i].nilaiAkhir < nilaiTerendah) {
            nilaiTerendah = data[i].nilaiAkhir;
        }
        for (int j = 0; j < 3; j = j + 1) {
            totalKomponen[j] += nilai[i][j];
        }
    }

    float rataTugas = totalKomponen[0] / jumlah; // Bagi total komponen dengan jumlah mahasiswa
    float rataUTS = totalKomponen[1] / jumlah;
    float rataUAS = totalKomponen[2] / jumlah;

    cout << fixed << setprecision(2);
    cout << "Rata-rata kelas : " << totalNilai / jumlah << '\n';
    cout << "Nilai tertinggi : " << nilaiTertinggi << '\n';
    cout << "Nilai terendah  : " << nilaiTerendah << '\n';
    cout << "Rata-rata tugas : " << rataTugas << '\n';
    cout << "Rata-rata UTS   : " << rataUTS << '\n';
    cout << "Rata-rata UAS   : " << rataUAS << '\n';

    if (rataTugas <= rataUTS && rataTugas <= rataUAS) {
        cout << "Komponen yang perlu diperbaiki: Tugas\n";
    } else if (rataUTS <= rataTugas && rataUTS <= rataUAS) {
        cout << "Komponen yang perlu diperbaiki: UTS\n";
    } else {
        cout << "Komponen yang perlu diperbaiki: UAS\n";
    }
}

void tampilkanMenu() {
    cout << "\n=== PROGRAM NILAIKU ===\n"
         << "1. Tambah mahasiswa\n"
         << "2. Tampilkan semua mahasiswa\n"
         << "3. Cari mahasiswa\n"
         << "4. Ubah nilai mahasiswa\n"
         << "5. Hapus mahasiswa\n"
         << "6. Urutkan peringkat\n"
         << "7. Rekap kelas\n"
         << "0. Keluar\n";
}

int bacaMenu() {
    int pilihan;
    if (bacaInteger("Pilih menu: ", pilihan)) {
        return pilihan;
    }
    return -1;
}

int main() {
    Mahasiswa daftarMahasiswa[100]; // Penyimpanan data utama mahasiswa
    float nilaiKomponen[100][3]; // Kolom 0 tugas, 1 UTS, 2 UAS
    int jumlahMahasiswa;
    int pilihan;
    bool inputBerhasil = true;

    jumlahMahasiswa = 0;

    do { // Menu berulang sampai pengguna memilih keluar atau input berakhir
        tampilkanMenu();
        pilihan = bacaMenu();
        if (pilihan == -1) {
            cout << "Input berakhir. Program dihentikan.\n";
            break;
        }

        switch (pilihan) {
            case 1:
                inputBerhasil = tambahMahasiswa(
                    daftarMahasiswa, nilaiKomponen, jumlahMahasiswa); // Tambahkan satu data baru
                break;
            case 2:
                tampilkanSemua(daftarMahasiswa, nilaiKomponen,
                               jumlahMahasiswa); // Tampilkan seluruh data aktif
                break;
            case 3:
                cariDanTampilkan(daftarMahasiswa, nilaiKomponen,
                                 jumlahMahasiswa); // Cari berdasarkan NIM
                break;
            case 4:
                inputBerhasil = ubahNilaiMahasiswa(
                    daftarMahasiswa, nilaiKomponen, jumlahMahasiswa); // Perbarui tiga komponen nilai
                break;
            case 5:
                inputBerhasil = hapusMahasiswa(
                    daftarMahasiswa, nilaiKomponen, jumlahMahasiswa); // Hapus dan geser data berikutnya
                break;
            case 6:
                urutkanMahasiswa(daftarMahasiswa, nilaiKomponen,
                                 jumlahMahasiswa); // Urutkan nilai akhir tertinggi
                break;
            case 7:
                rekapKelas(daftarMahasiswa, nilaiKomponen,
                           jumlahMahasiswa); // Ringkas rata-rata dan komponen terlemah
                break;
            case 0:
                cout << "Terima kasih.\n";
                break;
            default:
                cout << "Menu tidak valid.\n";
        }
    } while (pilihan != 0 && inputBerhasil);

    if (!inputBerhasil) {
        cout << "Input berakhir sebelum data selesai. Data tidak disimpan.\n";
        return 1;
    }

    return 0;
}
