#ifndef INOVASI_H
#define INOVASI_H

#include "fungsi.h"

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

#endif
