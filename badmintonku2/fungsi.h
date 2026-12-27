#ifndef FUNGSI_H
#define FUNGSI_H

#include "tipe_data.h"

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

#endif
