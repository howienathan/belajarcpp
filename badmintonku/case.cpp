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

bool cekBentrok(int nomorHari, int nomorLap, int jamCek, int lamaSewa) {
    for (indeksSesi = nomorHari * 14 + jamCek - 8;
         indeksSesi < nomorHari * 14 + jamCek - 8 + lamaSewa;
         indeksSesi = indeksSesi + 1) {
        if (jadwal[nomorLap][indeksSesi] == 1) {
            return true;
        }
    }
    return false;
}

void tambahLapangan() {
    if (jumlahLapangan == 10) {
        cout << "Jumlah lapangan sudah penuh.\n";
        return;
    }

    cout << "Kode lapangan: ";
    cin >> daftarLapangan[jumlahLapangan].kode;
    cout << "Tarif per jam: ";
    cin >> daftarLapangan[jumlahLapangan].tarif;

    jumlahLapangan = jumlahLapangan + 1;
    cout << "Lapangan berhasil ditambahkan.\n";
}

void lihatJadwal() {
    cout << "Pilih hari (1 Senin - 7 Minggu): ";
    cin >> hariDipilih;

    if (hariDipilih < 1 || hariDipilih > 7) {
        cout << "Hari tidak valid.\n";
        return;
    }

    hariDipilih = hariDipilih - 1;
    cout << "\nJadwal " << namaHari[hariDipilih] << " (X = terisi)\n";
    cout << "Lapangan";

    for (jamMulai = 8; jamMulai < 22; jamMulai = jamMulai + 1) {
        cout << " | " << jamMulai;
    }
    cout << '\n';

    for (nomorLapangan = 0;
         nomorLapangan < jumlahLapangan;
         nomorLapangan = nomorLapangan + 1) {
        cout << daftarLapangan[nomorLapangan].kode;

        for (nomorSesi = 0; nomorSesi < 14; nomorSesi = nomorSesi + 1) {
            if (jadwal[nomorLapangan][hariDipilih * 14 + nomorSesi] == 1) {
                cout << " | X";
            } else {
                cout << " | -";
            }
        }
        cout << '\n';
    }
}

void rekomendasiAlternatif() {
    adaAlternatif = false;
    cout << "Jadwal alternatif:\n";

    for (nomorLapangan = 0;
         nomorLapangan < jumlahLapangan;
         nomorLapangan = nomorLapangan + 1) {
        biaya = daftarLapangan[nomorLapangan].tarif * durasi;

        for (jamAlternatif = 8;
             jamAlternatif <= 22 - durasi;
             jamAlternatif = jamAlternatif + 1) {
            if (biaya <= anggaran &&
                !cekBentrok(hariDipilih, nomorLapangan, jamAlternatif, durasi)) {
                cout << daftarLapangan[nomorLapangan].kode << " "
                     << jamAlternatif << ":00-" << jamAlternatif + durasi
                     << ":00, Rp" << biaya << '\n';
                adaAlternatif = true;
            }
        }
    }

    if (!adaAlternatif) {
        cout << "Tidak ada jadwal yang sesuai.\n";
    }
}

void buatBooking() {
    if (jumlahLapangan == 0) {
        cout << "Tambahkan lapangan terlebih dahulu.\n";
        return;
    }
    if (jumlahBooking == 100) {
        cout << "Data booking sudah penuh.\n";
        return;
    }

    nomorLapangan = -1;
    cout << "Hari (1 Senin - 7 Minggu): ";
    cin >> hariDipilih;
    cout << "Kode lapangan: ";
    cin >> kodeDicari;

    for (nomorData = 0;
         nomorData < jumlahLapangan;
         nomorData = nomorData + 1) {
        if (daftarLapangan[nomorData].kode == kodeDicari) {
            nomorLapangan = nomorData;
        }
    }

    cout << "Jam mulai (8-21): ";
    cin >> jamMulai;
    cout << "Durasi (jam): ";
    cin >> durasi;

    if (hariDipilih < 1 || hariDipilih > 7 ||
        nomorLapangan == -1 || jamMulai < 8 ||
        durasi < 1 || jamMulai + durasi > 22) {
        cout << "Data booking tidak valid.\n";
        return;
    }

    hariDipilih = hariDipilih - 1;
    if (cekBentrok(hariDipilih, nomorLapangan, jamMulai, durasi)) {
        cout << "Jadwal bentrok. Anggaran: Rp";
        cin >> anggaran;
        rekomendasiAlternatif();
        return;
    }

    biaya = daftarLapangan[nomorLapangan].tarif * durasi;
    daftarBooking[jumlahBooking].kodeLapangan = daftarLapangan[nomorLapangan].kode;
    daftarBooking[jumlahBooking].hari = hariDipilih;
    daftarBooking[jumlahBooking].jamMulai = jamMulai;
    daftarBooking[jumlahBooking].durasi = durasi;
    daftarBooking[jumlahBooking].biaya = biaya;
    daftarBooking[jumlahBooking].status = "Terbooking";
    jumlahBooking = jumlahBooking + 1;

    for (nomorSesi = jamMulai - 8;
         nomorSesi < jamMulai - 8 + durasi;
         nomorSesi = nomorSesi + 1) {
        jadwal[nomorLapangan][hariDipilih * 14 + nomorSesi] = 1;
    }

    cout << "Booking berhasil. Biaya: Rp" << biaya << '\n';
}

void rekapPenggunaan() {
    for (nomorLapangan = 0;
         nomorLapangan < jumlahLapangan;
         nomorLapangan = nomorLapangan + 1) {
        sesiTerisi = 0;
        pendapatan = 0;

        for (hariDipilih = 0; hariDipilih < 7; hariDipilih = hariDipilih + 1) {
            for (nomorSesi = 0;
                 nomorSesi < 14;
                 nomorSesi = nomorSesi + 1) {
                sesiTerisi = sesiTerisi
                    + jadwal[nomorLapangan][hariDipilih * 14 + nomorSesi];
            }
        }

        for (nomorData = 0;
             nomorData < jumlahBooking;
             nomorData = nomorData + 1) {
            if (daftarBooking[nomorData].kodeLapangan == daftarLapangan[nomorLapangan].kode &&
                daftarBooking[nomorData].status == "Terbooking") {
                pendapatan = pendapatan + daftarBooking[nomorData].biaya;
            }
        }

        okupansi = sesiTerisi * 100.0 / (7 * 14);
        cout << daftarLapangan[nomorLapangan].kode << ": "
             << sesiTerisi << " sesi terisi, okupansi "
             << okupansi << "%, pendapatan Rp" << pendapatan << '\n';
    }
}

int main() {
    do {
        cout << "\nBadmintonku\n"
             << "1. Tambah lapangan\n"
             << "2. Lihat jadwal\n"
             << "3. Booking lapangan\n"
             << "4. Rekap penggunaan\n"
             << "0. Keluar\n"
             << "Pilih menu: ";
        cin >> pilihanMenu;

        switch (pilihanMenu) {
            case 1:
                tambahLapangan();
                break;
            case 2:
                lihatJadwal();
                break;
            case 3:
                buatBooking();
                break;
            case 4:
                rekapPenggunaan();
                break;
            case 0:
                cout << "Terima kasih.\n";
                break;
            default:
                cout << "Menu tidak valid.\n";
        }
    } while (pilihanMenu != 0);

    return 0;
}
