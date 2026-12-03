// judul : data nilai mahasiswa menggunakan array 2 dimensi
#include <iostream>
using namespace std;

// KAMUS
    int nilai[3][3];
    int i, j;
    int rataRata[3];
    int maximal;
    int minimal;
    int maxSiswa;
// diskripsi
int main()
{
    i = 0;

    while (i < 3)
        {
            cout << "\nMahasiswa ke-" << i + 1 << endl;
            j = 0;
            while (j < 3)
                {
                    do
                    {
                        cout << "Nilai mata kuliah ke-" << j + 1 << ": ";
                        cin >> nilai[i][j];

                        if (nilai[i][j] < 0 || nilai[i][j] > 100)
                            {
                                cout << "Nilai harus 0-100!"<< endl;
                            }

                    } while (!(nilai[i][j] >= 0 && nilai[i][j] <= 100));

                    j++;
                }

            i++;
        }

    cout << "\n====================================\n";
    cout << "       TABEL NILAI MAHASISWA\n";
    cout << "====================================\n";

    cout << "MHS\tPGR\tMAT\tBD\n";

    i = 0;

    while (i < 3)
        {
            cout << i + 1 << "\t";
            //--------------------------
            j = 0;
            while (j < 3)
                {
                    cout << nilai[i][j] << "\t";
                    j++;
                }

            cout << endl;
            i++;
        }
    
        cout << "rata-rata\n" ;
        i = 0;
        while (i < 3)
        {
            rataRata[i] = (nilai[0][i] + nilai[1][i] + nilai[2][i]) / 3;
            cout << rataRata[i] << "\t";
            i++;
        }
        cout << endl;

        cout << "nilai tertinggi per matkul\n";
        i = 0;
        while (i < 3)
        {
            maximal = nilai[0][i];
            j = 1;
            while (j < 3)
            {
                if (nilai[j][i] > maximal)
                {
                    maximal = nilai[j][i];
                }
                j++;
            }
            cout << maximal << "\t";
            i++;
        }
        cout << endl;

        cout << "nilai terendah per matkul\n";
        i = 0;
        while (i < 3)
        {
            minimal = nilai[0][i];
            j = 1;
            while (j < 3)
            {
                if (nilai[j][i] < minimal)
                {
                    minimal = nilai[j][i];
                }
                j++;
            }
            cout << minimal << "\t";
            i++;
        }
        cout << endl;

        cout << "siswa yang paling pandai\n";
        i = 0;
        maxSiswa = 0;
        while (i < 3)
        {
            if (nilai[i][0] + nilai[i][1] + nilai[i][2] > maxSiswa)
            {
                maxSiswa = nilai[i][0] + nilai[i][1] + nilai[i][2];
            }
            i++;
        }
        cout << "Nilai tertinggi: " << maxSiswa << endl;
        cout << "mahasiswa terpintar adalah mahasiswa ke-";
        i = 0;
        while (i < 3)
        {
            if (nilai[i][0] + nilai[i][1] + nilai[i][2] == maxSiswa)
            {
                cout << i + 1 << " ";
            }
            i++;
        }
        cout << endl;

        cout << "Nilai mahasiswa terendah\n";
        i = 0;
        minimal = nilai[0][0] + nilai[0][1] + nilai[0][2];
        while (i < 3)
        {
            if (nilai[i][0] + nilai[i][1] + nilai[i][2] < minimal)
            {
                minimal = nilai[i][0] + nilai[i][1] + nilai[i][2];
            }
            i++;
        }
        cout << "Nilai terendah: " << minimal << endl;
        cout << "mahasiswa yang nilainya terendah adalah mahasiswa ke-";
        i = 0;
        while (i < 3)
        {
            if (nilai[i][0] + nilai[i][1] + nilai[i][2] == minimal)
            {
                cout << i + 1 << " ";
            }
            i++;
        }
        cout << endl;

    return 0;
}
