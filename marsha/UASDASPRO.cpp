/*NOTASI ALGORITMIK
JUDUL   : Program PendataanBus
Tentang : Mendata 5 BUS
Oleh    : Marsha Amara Harda

KAMUS
    type BUSKU {
        kodeBus,tujuan                 <-- string
        jam,menit, total menit integer <-- string
        harga                          <-- integer
        kapasitas                      <-- integer
        kursiTerisi                    <-- integer
        }

    BUSKU B[5]              <-- array of integer
    kursi [5] [40]          <-- integer
    i, n, j                 <-- integer
    posisiPagi, posisiMalam <-- integer
    busMurah, busMahal      <-- integer
    tujuanCari              <-- string
    ketemu                  <-- integer
    jumlahReservasi         <-- integer
    kodeCari, namaPenumpang <-- string
    nomorKursi, posisiBus   <-- integer
    pendapatan              <-- integer
DESKRIPSI
    n <-- 5
    i <-- 0
// menginput 5 bus
    while( i < n)
    {
        input(B[i].kodeBus, B[i].tujuan, B[i].jam, B[i].menit, B[i].harga, B[i].kapasitas)
        B[i].totalMenit <-- (jam * 60) + menit
        B[i].kursiTerisi <-- 0
        j<-- 0

        repeat
        {
            kursi [i] [j] <-- 0
            j <-- j + 1
        }until(j < 40)
        i <-- i + 1
    }
// menampilkan data bus
    i <-- 0
    while(i < n)
    {
        output(B[i].kodeBus, B[i].tujuan, B[i].jam, B[i].menit, B[i].harga, B[i].kapasitas, B[i].kursiTerisi)
        i <-- i + 1
    }
// reservasi nomor kursi
    input jumlahReservasi
    i <-- 0
    while(i < jumlahReservasi)
    {
        input(kodeCari, namaPenumpang, nomorKursi)
        posisiBus <-- -1
        j = 0
        do
        {
            if(B[j].kodeBus == kodeCari)then
            {
                posisiBus <-- j
            }
            j = j + 1
        }until (j < n)

        if(posisiBus == -1)then
        {
            output "KODE TUJUAN TIDAK DITEMUKAN"
        }
        else if(nomorKursi < 1 || nomorKursi > B[posisiBus].kapasitas)then
            {
                output "NOMOR KURSI TIDAK VALID"
            }
        else if(B[posisiBus].kursiTersi == B[posisiBus].kapasistas)then
            {
                output"BUS PENUH"
            }
        else if(kursi[posisiBus][nomorKursi-1] == 1)then
            {
                output "KURSI TELAH DIPESAN"
            }
        else
        {
            kursi[posisiBus][nomorKursi-1] <-- 1
            B[posisiBus].kursiTerisi <-- B[posisiBus].kursiTerisi + 1
            output (namaPenumpang, B[posisiBus].kodeBus, B[posisiBus].tujuan, nomorKursi)
        }
        i = i + 1
    }
// Tampil setelah reservasi
    i <-- 0
    while(i < n)
    {
        output(B[i].kodeBus, B[i].tujuan, B[i].kursiTerisi, B[i].kapasitas)
        j <-- 0
        repeat
        {
            if(kursi[i][j] == 1)then
            {
                output j+1
            }
            j = j + 1
        }until(j < B[i].kapasitas)
        i = i + 1
    }
// Analisi
    posisiPagi <- 0
    posisiMalam <- 0
    posisiMurah <- 0
    posisiMahal <- 0
    i <- 0
    while(i < n)
        {
            if(B[i].totalMenit < B[posisiPagi].totalMenit)then
            {
                posisiPagi <-- i
            }
            if(B[i].totalMenit > B[posisiMalam].totalMenit)then
            {
                posisiMalam <- i
            }
            if(B[i].harga < B[posisiMurah].harga)then
            {
                posisiMurah <- i
            }
            if(B[i].harga > B[posisiMahal].harga)then
            {
                posisiMahal <- i
            }

            i = i + 1
        }
    output(B[posisiPagi].kodeBus, B[posisiPagi].tujuan, B[posisiPagi].jam, B[posisiPagi].menit)
    output(B[posisiMalam].kodeBus, B[posisiMalam].tujuan, B[posisiMalam].jam, B[posisiMalam].menit)
    output(B[posisiMurah].kodeBus, B[posisiMurah].harga)
    output(B[posisiMahal].kodeBus, B[posisiMahal].harga)

//Cari tujuan
    input tujuanCari
    ketemu <-- 0
    i <-- 0
    while(i < n)
    {
        if(B[i].tujuan == tujuanCari)
        {
            output(B[i].kodeBus, B[i].tujuan, B[i].harga)
            ketemu <-- 1
        }
        i = i + 1
    }
    if (ketemu == 0)
    {
        output "KODE TUJUAN TIDAK DITEMUKAN"
    }*/

#include <iostream>
#include <string>
using namespace std;

// KAMUS
struct BUSKU{
    string kodeBus;
    string tujuan;
    int jam;
    int menit;
    int totalMenit;
    int harga;
    int kapasitas;
    int kursiTerisi;
    };
BUSKU B[5];
int kursi[5][40];
int i,j,n;
int posisiPagi, posisiMalam;
int busMurah, busMahal;
string tujuanCari;
int ketemu;

int jumlahResevasi;
string kodeCari;
string namaPenumpang;
int nomorKursi;
int posisiBus;
int pendapatan;

int main()
{
    n = 5; // jumlah busnya ada 5
    // menginput 5 bus
    cout << "===========================================================" << endl;
    cout << "                     PROGRAM PENDATAAN BUS                 " << endl;
    cout << "===========================================================" << endl;
    cout << endl;

    cout << "--Input 5 bus(Kode, Tujuan, Jam, Menit, Harga, Kapasitas)--" << endl;
    i = 0; // mulai dari bus posisi 0

    cout << endl;
    while(i < n)
    {
        cout << "Bus ke-" << i + 1 << endl;
        cout << "Kode bus  : ";
        cin >> B[i].kodeBus >> B[i].tujuan >> B[i].jam >> B[i].menit >> B[i].harga >> B[i].kapasitas;
        B[i].totalMenit = (B[i].jam * 60) + B[i].menit;
        B[i].kursiTerisi = 0; //awalnya belum ada yang pesan
        j = 0; //dimulai dari kursi posisi 0
        do
        {
            kursi[i][j] = 0; //kursi bus i, nomor j + 1 dikosongkan(0 = kosong, 1 = terisi)
            j = j + 1; // untuk pindah kekursi berikutnya
        }while(j < 40); // sampai 40 kursi selesai
        i = i + 1; //pindah ke bus berikutnya
    }

    // MENAMPILKAN DATA BUS
    cout << "-----------------------DATA BUS--------------------------------" << endl;
    cout << "Kode \t Tujuan \t Berangkat \t Harga (Rp) \t Kapasitas         " << endl;
    cout << "---------------------------------------------------------------" << endl;
    i  = 0;
    while(i < n)
    {
        cout << B[i].kodeBus << "\t" << B[i].tujuan << "\t\t" << B[i].jam << ":" << B[i].menit << "\t\t" << B[i].harga << "\t\t" << B[i].kapasitas << endl;
        i = i + 1;
    }
    // RESERVASI NOMOR KURSI
    cout << endl;
    cout << "Mau reservasi berapa kali ? ";
    cin >> jumlahResevasi; // input berapa orang yang mau pesan
    i = 0;
    while(i < jumlahResevasi)
    {
        cout << "Reservasi ke-" << i + 1 << endl;
        cout << endl;

        cout << "Kode Bus       : "; cin >> kodeCari; // penumpang pilih kode busnya
        cout << "Nama Penumpang : "; cin >> namaPenumpang;
        cout << "Nomor Kursi    : "; cin >> nomorKursi; // penumpang pilih nomor kursinya

        posisiBus = -1; //menganggap busnya belum ketemu
        j = 0; // cek bus dari posisi 0
        do
        {
            if(B[j].kodeBus == kodeCari) // kalau kode bus ini sama kayak yang dicari
            {
                posisiBus = j; //catat posisinya, conothnya B01 posisinya 0
            }
            j = j + 1; // cek bus berikutnya
        }while(j < n);
        if (posisiBus == -1) // kalau tetap -1 artinya kode tidak ada
        {
            cout << "KODE TUJUAN TIDAK DITEMUKAN" << endl;
        }
        else if(nomorKursi < 1 || nomorKursi > B[posisiBus].kapasitas) //jika nomor kursi kurang dari 1 atau lebih dari kapasitas
        {
            cout << "NOMOR KURSI TIDAK VALID" << endl;
        }
        else if (B[posisiBus].kursiTerisi == B[posisiBus].kapasitas) //jika yang terisi sudah sama dengan kapasitas maka bus penuh
        {
            cout << "BUS PENUH" << endl;
        }
        else if(kursi[posisiBus][nomorKursi-1] == 1) //nomorKursinya-1 karena kursi nomor 1 posisinya 0 kalau diarray
        {
            cout << "KURSI TELAH DIPESAN" << endl; // kalau isinya 1 artinya sudah ada yang pesan
        }
        else // ini kalau semuanya aman, reservasinya berhasil
        {
            kursi[posisiBus][nomorKursi-1] = 1; // tandai kursi jadi terisi
            B[posisiBus].kursiTerisi = B[posisiBus].kursiTerisi + 1; // tambah hitungannya terisi
            cout << "-------------------------" << endl;
            cout << "    RESERVASI BERHASIL   " << endl;
            cout << "-------------------------" << endl;

            cout << "Nama penumpang : " << namaPenumpang << endl;
            cout << "Bus            : " << B[posisiBus].kodeBus << endl;
            cout << "Tujuan         : " << B[posisiBus].tujuan << endl;
            cout << "Kursi Nomor    : " << nomorKursi << endl;
        }
        i = i + 1; // lanjut reservasi berikutnya
    }
    // Tampil setelah rservasi
    cout << endl;
    cout << "----SETELAH RESERVASI----" << endl;
    i = 0;
    while (i < n)
    {
        cout << B[i].kodeBus << " " << B[i].tujuan << endl;
        cout << "Terisi : " << B[i].kursiTerisi << "/" << B[i].kapasitas << endl;
        cout << "Sisa   : " << B[i].kapasitas - B[i].kursiTerisi << endl;
        cout << "Kursi Terisi : ";

        j = 0;
        do
        {
            if(kursi[i][j] == 1) // jika terisi tampilannya nomornya
            {
                cout << j + 1 << " " << endl;
            }
            j = j + 1;
        }while(j < B[i].kapasitas);// cek sampai kapassitas bus
        cout << endl;
        i = i + 1;
    }
    // ANALISIS
    posisiPagi = 0;
    posisiMalam = 0;
    busMurah = 0;
    busMahal = 0;
    i = 0;
    while(i < n)
    {
        if(B[i].totalMenit < B[posisiPagi].totalMenit) // jika bus ini lebih pagi dari catatan, ganti catatannya
        {
            posisiPagi = i;
        }
        if(B[i].totalMenit > B[posisiMalam].totalMenit) // jika bus inii lebih malam dari catatan, ganti catatannya
        {
            posisiMalam = i;
        }
        if(B[i].harga < B[busMurah].harga) // jika bus ini lebih murah dari catatan, ganti cattannya
        {
            busMurah = i;
        }
        if(B[i].harga > B[busMahal].harga) // jika bus ni lebih mahal dari catatan, ganti catatan nya
        {
            busMahal = i;
        }
        i = i + 1;
    }
    cout << "-------------------------------------------------------" << endl;
    cout << "Paling pagi  : " << B[posisiPagi].kodeBus << " " << B[posisiPagi].tujuan << " " << B[posisiPagi].jam << ":" << B[posisiPagi].menit << endl;
    cout << "Paling Malam : " << B[posisiMalam].kodeBus << " " << B[posisiMalam].tujuan << " " << B[posisiMalam].jam << ":" << B[posisiMalam].menit << endl;
    cout << "Termurah     : " << B[busMurah].kodeBus << "Rp" << B[busMurah].harga << endl;
    cout << "Termahal     : " << B[busMahal].kodeBus << "Rp" << B[busMahal].harga << endl;
    cout << "-------------------------------------------------------" << endl;
    cout << endl;

    //CARI TUJUAN
    cout << "Cari Tujuan : "; // input tujuan yang dicari
    cin >> tujuanCari;

    ketemu = 0; //anggap belum ketemu
    i = 0;
    while(i < n)
    {
        if(B[i].tujuan == tujuanCari)// jika tujuan bus ini sama kayak yang dicari
        {
            cout << B[i].kodeBus << " " << B[i].tujuan << "Rp" << B[i].harga << endl;
            ketemu = 1; //tandai sudah ketemu
        }
         i = i + 1;
    }
    if (ketemu == 0) //jika sampai akhir tetap 0, artinya tujuannya tidak ada
    {
        cout << "KODE TUJUAN TIDAK DITEMUKAN" << endl;
    }

    return 0; // program selesai
}


