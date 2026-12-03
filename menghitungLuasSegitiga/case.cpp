#include <iostream>

using namespace std;

// kamus
int alas, tinggi;
double luas;

int main () {
    cout << "luas segitiga" << endl;
    cout << "masukan alas : ";
    cin >> alas;
    
    cout << "masukan tinggi : ";
    cin >> tinggi;

    luas = (alas * tinggi) * 0.5;
    cout << luas << endl;

}