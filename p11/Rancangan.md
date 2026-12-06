Rancangan: Pemesanan Tiket Bioskop
1. Masalah dan pengguna
Seorang petugas loket melayani pemesanan kursi satu studio. Ia melihat denah kursi, memesan kursi atas nama pemesan, membatalkan pesanan bila diminta, dan di akhir hari mengetahui pendapatan. Pengguna: satu petugas, satu komputer, lewat terminal. Selesai berarti: denah benar, kursi yang sudah terisi tidak bisa dipesan ulang, pembatalan mengosongkan kursi, dan pendapatan sesuai jumlah kursi terisi

2. Data

Larik sejajar per kursi (daya tampung MAKS_KURSI = 20, terpakai 20):

Larik	| Tipe	|   Berubah?    |
|---|---|---|---|
|nomorKursi |  int / string (mis. A1) |	tidak |
|terisi     |  bool  |	ya   |
|namaPemesan|	string |  ya  |

Konstanta: HARGA_TIKET (mis. 35000).

3. Bagan hierarki
-main memanggil tampilkanDenah, pesan, batalkan, hitungPendapatan, dan bacaBulat.
-pesan memakai tampilkanDenah, bacaBulat, cariIndeks.
-batalkan memakai bacaBulat, cariIndeks.
-hitungPendapatan memakai hitungTerisi.

4. Tabel fungsi
|Fungsi  |	Tugas (satu kalimat)  |	Parameter  |	Mengembalikan  |	Tahap   |
|---|---|---|---|---|
|bacaBulat	| Membaca bilangan bulat dari pengguna, mengulang bila input bukan angka.| const string& pesan |	int |	1   |
|tampilkanDenah	| Mencetak semua kursi, tanda terisi/kosong, dan nama pemesan.|	const semua larik, jumlah |	void  | 2  |
|cariIndeks	| Mencari posisi kursi dari nomornya; -1 bila tidak ada.|  const nomorKursi, jumlah, nomor	| int |2|
|hitungTerisi	| Menghitung jumlah kursi terisi. |	const terisi, jumlah |	int	 | 2 |
|hitungPendapatan |	Mengalikan kursi terisi dengan harga tiket.|   const terisi, jumlah	| int |	2  |
|pesan	| Memesan kursi: menolak bila tidak ada atau sudah terisi, lalu mencatat nama.|	terisi, namaPemesan (tidak const), const nomorKursi, jumlah |  bool |  3  |
|batalkan |	Mengosongkan kursi terisi dan menghapus nama pemesan.|	terisi, namaPemesan, const nomorKursi, jumlah | bool | 3 |

5. Rencana tahap
Tahap 1: kerangka (semua fungsi berupa stub, bacaBulat jadi, build bersih).
Tahap 2: denah, pencarian, hitung terisi, dan pendapatan.
Tahap 3: pesan dan batalkan.


6. Uji
Pesan kursi 3 atas nama "Syidda" → berhasil; denah menampilkan kursi 3 terisi.
Pesan kursi 3 lagi → ditolak (sudah terisi).
Ketik abc saat diminta nomor kursi → ditolak, diminta ulang.
Pesan 4 kursi, batalkan 1 → pendapatan = 3 × harga tiket (105000), kursi yang dibatalkan kosong kembali.