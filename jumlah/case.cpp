// judul : jumlah 2 bilangan

// kamus : 
// integer --> a,b
// real --> jumlah
// deskripsi :
// output "Masukkan angka pertama: "
// input a
// output "Masukkan angka kedua: "
// input b
// jumlah = a + b
// jumlah = jumlah * 2 + 10
// output a + " + " + b + " = " + jumlah

#include <iostream>

using namespace std;
// kamus
int a,b;
float jumlah, wadah, waduh;
void inputData();
// float hitungJumlah();
float hitungJumlah();
float hitungJumlahx();
void outputHasil();
float prosesBerhitung(a, b);

int main() {
    inputData();
    wadah = hitungJumlah();
    jumlah = hitungJumlah();
    inputData();
    waduh = prosesBerhitung(a, b);
    wadah = hitungJumlahx() + wadah;
    outputHasil();
    cout << waduh;
}

void inputData() {
    // input
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan angka kedua: ";
    cin >> b;
}

float hitungJumlah() {
    float jumlahx;

    jumlahx = a + b;

    return jumlahx;
}

float hitungJumlahx() {
    float jumlahxx;

    jumlahxx = a + b;
    return jumlahxx;
}

float prosesBerhitung(int abc, int xyz) {
    float hasilklm;

    hasilklm = abc + xyz;

    return hasilklm;
}


void outputHasil() {
    cout << "Hasil total adalah: " << wadah << endl;
}
