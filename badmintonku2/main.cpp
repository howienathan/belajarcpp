#include "tipe_data.h"
#include "fungsi.h"
#include "inovasi.h"
#include "prosedur.h"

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
