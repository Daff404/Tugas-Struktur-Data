#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_MENU = 15;

struct MenuKantin {
    string kode;
    string nama;
    string kategori;
    int harga;
    int stok;
};

int main() {
    MenuKantin daftarMenu[MAX_MENU] = {
        {"K001", "Nasi Goreng", "Makanan", 12000, 15},
        {"K002", "Mie Ayam", "Makanan", 10000, 12},
        {"K003", "Es Teh", "Minuman", 4000, 20},
        {"K004", "Jus Alpukat", "Minuman", 8000, 10},
        {"K005", "Roti Bakar", "Camilan", 7000, 8}
    };

    int jumlahMenu = 5;

    cout << "===============================================================\n";
    cout << "                       SAVORA CANTEEN                          \n";
    cout << "                    Taste in Every Moment                      \n";
    cout << "===============================================================\n";


    cout << left
         << setw(8) << "Kode"
         << setw(20) << "Nama Menu"
         << setw(13) << "Kategori"
         << right
         << setw(12) << "Harga"
         << setw(8) << "Stok" << '\n';

    cout << "---------------------------------------------------------------\n";

    for (int i = 0; i < jumlahMenu; i++) {
        cout << left
             << setw(8) << daftarMenu[i].kode
             << setw(20) << daftarMenu[i].nama
             << setw(13) << daftarMenu[i].kategori
             << right
             << setw(12) << daftarMenu[i].harga
             << setw(8) << daftarMenu[i].stok << '\n';
    }

    cout << "---------------------------------------------------------------\n";
    cout << "Jumlah data menu: 5\n";

    return 0;
}
