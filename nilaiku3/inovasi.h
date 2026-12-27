#ifndef INOVASI_H
#define INOVASI_H

#include "tipe_data.h"

void evaluasiKomponenTerendah() {
    // Inovasi: mencari komponen kelas dengan rata-rata terendah untuk dievaluasi.
    if (rataTugas <= rataUTS && rataTugas <= rataUAS) {
        cout << "Perlu perbaikan pada Tugas" << endl;
    } else if (rataUTS <= rataTugas && rataUTS <= rataUAS) {
        cout << "Perlu perbaikan pada UTS" << endl;
    } else {
        cout << "Perlu perbaikan pada UAS" << endl;
    }
}

#endif
