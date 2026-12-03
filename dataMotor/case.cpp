// judul : data parkir motor menggunakan array
#include <iostream>
#include <string>

using namespace std;

// kamus 
struct Motor {
    string merk;
    string tipe;
    string warna;
    int platNomor;
};

int jumlahParkir;
int i;

int main() {
    cout << "Program Parkir Motor UDINUS" << endl;
    cout << "Masukkan jumlah motor yang akan diparkir: ";
    cin >> jumlahParkir;
    Motor motor[jumlahParkir];

    i = 0;
    while (i < jumlahParkir) {
        cout << "Masukkan merk motor ke-" << i + 1 << ": ";
        getline(cin >> ws, motor[i].merk);
        cout << "Masukkan tipe motor ke-" << i + 1 << ": ";
        getline(cin >> ws, motor[i].tipe);
        cout << "Masukkan warna motor ke-" << i + 1 << ": ";
        getline(cin >> ws, motor[i].warna);
        cout << "Masukkan plat nomor motor ke-" << i + 1 << ": ";
        getline(cin >> ws, to_string(motor[i].platNomor));

        if (motor[i].platNomor <= 0) {
            cout << "Plat nomor harus lebih dari 0!\n";
            continue;
        }
        i = i + 1;
    }
    cout << "\nData motor yang diparkir:\n";
    i = 0;
    while (i < jumlahParkir) {
        cout << "Motor ke-" << i + 1 << ": "
             << motor[i].merk << ", "
             << motor[i].tipe << ", "
             << motor[i].warna << ", "
             << motor[i].platNomor << endl;
        i = i + 1;
    }

    return 0;
}