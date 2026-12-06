#include <iostream>
#include <string>
using namespace std;

const int MAKS_KURSI = 10;
const int HARGA_TIKET = 35000;

// Tahap 3: pesan dan batalkan jadi. Selesai.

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

// JADI
void tampilkanDenah(const int nomorKursi[], const bool terisi[],
                    const string namaPemesan[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        cout << "Kursi " << nomorKursi[i] << ": ";
        if (terisi[i]) {
            cout << namaPemesan[i] << "\n";
        } else {
            cout << "kosong\n";
        }
    }
}

// JADI
int cariIndeks(const int nomorKursi[], int jumlah, int nomor) {
    for (int i = 0; i < jumlah; i++) {
        if (nomorKursi[i] == nomor) {
            return i;
        }
    }
    return -1;
}

// JADI
int hitungPendapatan(const bool terisi[], int jumlah) {
    int terisiCount = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            terisiCount++;
        }
    }
    return terisiCount * HARGA_TIKET;
}

// JADI
void pesan(bool terisi[], string namaPemesan[], const int nomorKursi[],
           int jumlah) {
    int nomor = bacaBulat("Nomor kursi: ");
    int idx = cariIndeks(nomorKursi, jumlah, nomor);
    if (idx == -1) {
        cout << "Ditolak: kursi tidak ada.\n";
    } else if (terisi[idx]) {
        cout << "Ditolak: kursi sudah terisi.\n";
    } else {
        cout << "Nama pemesan: ";
        cin >> namaPemesan[idx];
        terisi[idx] = true;
        cout << "Berhasil.\n";
    }
}

// JADI
void batalkan(bool terisi[], string namaPemesan[], const int nomorKursi[],
              int jumlah) {
    int nomor = bacaBulat("Nomor kursi: ");
    int idx = cariIndeks(nomorKursi, jumlah, nomor);
    if (idx == -1) {
        cout << "Ditolak: kursi tidak ada.\n";
    } else if (!terisi[idx]) {
        cout << "Ditolak: kursi masih kosong.\n";
    } else {
        terisi[idx] = false;
        namaPemesan[idx] = "";
        cout << "Dibatalkan.\n";
    }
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