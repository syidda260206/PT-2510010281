#include <iostream>
#include <string>
using namespace std;

const int MAKS_KURSI = 10;
const int HARGA_TIKET = 35000;

// Kerangka: semua fungsi stub, bacaBulat jadi.

// JADI
int bacaBulat(const string& pesan) {
    int x;
    cout << pesan;
    while (!(cin >> x)) {
        if (cin.eof()) {
            return 0;
        }
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Bukan angka, ulangi: ";
    }
    return x;
}

// STUB (belum dibuat)
void tampilkanDenah(const int nomorKursi[], const bool terisi[],
                    const string namaPemesan[], int jumlah) {
    cout << "(belum dibuat)\n";
}

// STUB (belum dibuat)
int cariIndeks(const int nomorKursi[], int jumlah, int nomor) {
    return -1;
}

// STUB (belum dibuat)
int hitungPendapatan(const bool terisi[], int jumlah) {
    return 0;
}

// STUB (belum dibuat)
void pesan(bool terisi[], string namaPemesan[], const int nomorKursi[],
           int jumlah) {
    cout << "(belum dibuat)\n";
}

// STUB (belum dibuat)
void batalkan(bool terisi[], string namaPemesan[], const int nomorKursi[],
              int jumlah) {
    cout << "(belum dibuat)\n";
}

int main() {
    int nomorKursi[MAKS_KURSI];
    bool terisi[MAKS_KURSI];
    string namaPemesan[MAKS_KURSI];
    int jumlah = MAKS_KURSI;

    for (int i = 0; i < jumlah; i++) {
        nomorKursi[i] = i + 1;
        terisi[i] = false;
        namaPemesan[i] = "";
    }

    int pilihan = -1;
    while (pilihan != 0) {
        cout << "\n1. Denah  2. Pesan  3. Batalkan  4. Pendapatan  0. Keluar\n";
        pilihan = bacaBulat("Pilih: ");
        if (pilihan == 1) {
            tampilkanDenah(nomorKursi, terisi, namaPemesan, jumlah);
        } else if (pilihan == 2) {
            pesan(terisi, namaPemesan, nomorKursi, jumlah);
        } else if (pilihan == 3) {
            batalkan(terisi, namaPemesan, nomorKursi, jumlah);
        } else if (pilihan == 4) {
            cout << "Pendapatan: " << hitungPendapatan(terisi, jumlah) << "\n";
        }
    }
    return 0;
}