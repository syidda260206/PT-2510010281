// Pemesanan Tiket Bioskop - rancangan top-down
// Build: g++ -std=c++17 -Wall -Wextra -o tiket tiket_bioskop.cpp

#include <iostream>
#include <string>
using namespace std;

const int MAKS_KURSI = 20;
const int HARGA_TIKET = 35000;

// ---------- Tahap 1 ----------

// Membaca bilangan bulat dari pengguna; mengulang bila input bukan angka.
int bacaBulat(const string& pesan) {
    while (true) {
        cout << pesan;
        string baris;
        if (!getline(cin, baris)) {
            return 0;  // input habis (EOF): hentikan pengulangan
        }
        bool sah = !baris.empty() && baris.size() <= 9;
        for (char c : baris) {
            if (c < '0' || c > '9') {
                sah = false;
            }
        }
        if (sah) {
            return stoi(baris);
        }
        cout << "Input tidak valid, ketik angka saja.\n";
    }
}

// ---------- Tahap 2 ----------

// Mencetak semua kursi, tanda terisi/kosong, dan nama pemesan.
void tampilkanDenah(const int nomorKursi[], const bool terisi[],
                    const string namaPemesan[], int jumlah) {
    cout << "\n=== DENAH KURSI ===\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Kursi " << nomorKursi[i] << " : ";
        if (terisi[i]) {
            cout << "[X] " << namaPemesan[i];
        } else {
            cout << "[ ] kosong";
        }
        cout << "\n";
    }
}

// Mencari posisi kursi dari nomornya; -1 bila tidak ada.
int cariIndeks(const int nomorKursi[], int jumlah, int nomor) {
    for (int i = 0; i < jumlah; i++) {
        if (nomorKursi[i] == nomor) {
            return i;
        }
    }
    return -1;
}

// Menghitung jumlah kursi terisi.
int hitungTerisi(const bool terisi[], int jumlah) {
    int total = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            total++;
        }
    }
    return total;
}

// Mengalikan jumlah kursi terisi dengan harga tiket.
int hitungPendapatan(const bool terisi[], int jumlah) {
    return hitungTerisi(terisi, jumlah) * HARGA_TIKET;
}

// ---------- Tahap 3 ----------

// Memesan kursi: menolak bila tidak ada atau sudah terisi, lalu mencatat nama.
bool pesan(bool terisi[], string namaPemesan[], const int nomorKursi[],
           int jumlah) {
    int nomor = bacaBulat("Nomor kursi yang dipesan: ");
    int idx = cariIndeks(nomorKursi, jumlah, nomor);
    if (idx == -1) {
        cout << "Ditolak: kursi " << nomor << " tidak ada.\n";
        return false;
    }
    if (terisi[idx]) {
        cout << "Ditolak: kursi " << nomor << " sudah terisi.\n";
        return false;
    }
    string nama;
    cout << "Nama pemesan: ";
    getline(cin, nama);
    if (nama.empty()) {
        cout << "Ditolak: nama tidak boleh kosong.\n";
        return false;
    }
    terisi[idx] = true;
    namaPemesan[idx] = nama;
    cout << "Berhasil: kursi " << nomor << " dipesan atas nama " << nama
         << ".\n";
    return true;
}

// Mengosongkan kursi terisi dan menghapus nama pemesan.
bool batalkan(bool terisi[], string namaPemesan[], const int nomorKursi[],
              int jumlah) {
    int nomor = bacaBulat("Nomor kursi yang dibatalkan: ");
    int idx = cariIndeks(nomorKursi, jumlah, nomor);
    if (idx == -1) {
        cout << "Ditolak: kursi " << nomor << " tidak ada.\n";
        return false;
    }
    if (!terisi[idx]) {
        cout << "Ditolak: kursi " << nomor << " memang masih kosong.\n";
        return false;
    }
    terisi[idx] = false;
    namaPemesan[idx] = "";
    cout << "Berhasil: pesanan kursi " << nomor << " dibatalkan.\n";
    return true;
}

// ---------- main: hanya memanggil fungsi ----------

int main() {
    int nomorKursi[MAKS_KURSI];
    bool terisi[MAKS_KURSI];
    string namaPemesan[MAKS_KURSI];
    const int jumlah = MAKS_KURSI;

    for (int i = 0; i < jumlah; i++) {
        nomorKursi[i] = i + 1;
        terisi[i] = false;
        namaPemesan[i] = "";
    }

    bool jalan = true;
    while (jalan) {
        cout << "\n--- LOKET BIOSKOP ---\n"
             << "1. Lihat denah\n"
             << "2. Pesan kursi\n"
             << "3. Batalkan pesanan\n"
             << "4. Pendapatan\n"
             << "0. Keluar\n";
        int pilihan = bacaBulat("Pilih menu: ");
        switch (pilihan) {
            case 1:
                tampilkanDenah(nomorKursi, terisi, namaPemesan, jumlah);
                break;
            case 2:
                pesan(terisi, namaPemesan, nomorKursi, jumlah);
                break;
            case 3:
                batalkan(terisi, namaPemesan, nomorKursi, jumlah);
                break;
            case 4:
                cout << "Kursi terisi: " << hitungTerisi(terisi, jumlah)
                     << "\nPendapatan  : " << hitungPendapatan(terisi, jumlah)
                     << "\n";
                break;
            case 0:
                jalan = false;
                break;
            default:
                cout << "Menu tidak dikenal.\n";
        }
    }
    return 0;
}