#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string Judul;
    string Pengarang;
    int TahunTerbit;
};

int main() {
    Buku daftar[5] = {
        {"Belajar Struktur Data", "Andi Wijaya", 2021},
        {"Pemrograman C++ Dasar", "Budi Santoso", 2022},
        {"Laut Bercerita", "Leila S. Chudori", 2017},
        {"Filosofi Teras", "Henry Manampiring", 2018},
        {"The Psychology of Money", "Morgan Housel", 2020}
    };

    cout << "=== DATA BUKU PERPUSTAKAAN ===" << endl;

    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ". " << daftar[i].Judul
             << " - " << daftar[i].Pengarang
             << " (" << daftar[i].TahunTerbit << ")" << endl;
    }

    int jumlah = 0;

    for (int i = 0; i < 5; i++) {
        if (daftar[i].TahunTerbit >= 2020) {
            jumlah++;
        }
    }

    cout << endl;
    cout << "Jumlah buku terbitan 2020 ke atas: " << jumlah << endl;

    return 0;
}
