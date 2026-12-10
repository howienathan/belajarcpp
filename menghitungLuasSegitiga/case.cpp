#include <iostream>

using namespace std;

int main() {
    // Kamus
    double alas, tinggi;
    double sisi1, sisi2, sisi3;
    double luas, keliling;

    // Input
    cout << "=== Luas dan Keliling Segitiga ===" << endl;
    cout << "Masukkan alas   : ";
    cin >> alas;
    cout << "Masukkan tinggi : ";
    cin >> tinggi;
    cout << "Masukkan sisi 1 : ";
    cin >> sisi1;
    cout << "Masukkan sisi 2 : ";
    cin >> sisi2;
    cout << "Masukkan sisi 3 : ";
    cin >> sisi3;

    // Proses
    luas = 0.5 * alas * tinggi;
    keliling = sisi1 + sisi2 + sisi3;

    // Output
    cout << endl;
    cout << "Luas segitiga     : " << luas << endl;
    cout << "Keliling segitiga : " << keliling << endl;

    return 0;
}
