# Deklarasi Penggunaan AI — `sinilai_v11.cpp`

## Label AI 1
- **Alat:** Gemini
- **Keperluan:** Membantu memeriksa kode sinilai_v11.cpp (mengecek potensi error atau warning kompilasi, alur baca-tulis berkas sinilai.txt, serta daftar skenario uji coba).
- **Cara memeriksanya:** Tinjau langsung seluruh fungsi di sinilai_v11.cpp (terutama `bacaJumlah`, `muatDaftar`, dan `simpanDaftar`) untuk memastikan bagian bawaan tidak berubah, lalu kompilasi ulang dengan `g++ -std=c++17 -Wall -Wextra -Werror sinilai_v11.cpp -o sinilai_v11` dan jalankan uji (`contoh_masukan.txt`, `contoh_masukan_2.txt`, input `0`, batas `sisa`, serta `sinilai.txt`).