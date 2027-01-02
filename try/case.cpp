#include <iostream>
#include <cstdlib> // Wajib untuk fungsi system()

using namespace std;

void clearScreen() {
    #ifdef _WIN32
        system("cls");   // Perintah untuk Windows
    #else
        system("clear"); // Perintah untuk Linux / macOS
    #endif
}

int main() {
    int pilihan;

    do {
        cout << "=== MENU UTAMA ===" << endl;
        cout << "1. Profil" << endl;
        cout << "2. Pengaturan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        // Layar langsung dibersihkan begitu user menekan Enter
        clearScreen();

        switch (pilihan) {
            case 1:
                cout << "Anda berada di halaman Profil.\n\n";
                break;
            case 2:
                cout << "Anda berada di halaman Pengaturan.\n\n";
                break;
            case 0:
                cout << "Keluar dari program...\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n\n";
        }

    } while (pilihan != 0);

    return 0;
}
