# Pengujian
## Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan seluruh fitur pada program Sistem Pencatatan Kalibrasi Alat Ukur berjalan sesuai dengan implementasi kode C terbaru. Fitur yang diuji meliputi penambahan data, penampilan data, pengurutan nama alat, pencarian berdasarkan kode alat, pemeriksaan kapasitas, penanganan data kosong, pilihan menu yang tidak valid, dan keluar dari program.

### 2. Metode Pengujian

Pengujian menggunakan metode *black-box*, yaitu memberikan masukan melalui menu program, menjalankan langkah pengujian, kemudian memeriksa keluaran yang ditampilkan.

Skenario disusun mengikuti perilaku kode terbaru:
- Menu 1: Tambah Data
- Menu 2: Tampilkan Data
- Menu 3: Sorting Nama A-Z menggunakan Bubble Sort
- Menu 4: Searching Kode Alat menggunakan Linear Search
- Menu 5: Keluar
- Kapasitas penyimpanan: maksimal 50 data dalam array `data[50]`
- Pencarian menggunakan kecocokan kode secara tepat (*exact match*) melalui `strcmp()`.
- Data alat terdiri dari nama, kode, merek, tanggal kalibrasi, tanggal kalibrasi berikutnya, dan status.

### 3. Data Contoh Pengujian

Data berikut digunakan untuk menguji penambahan, penampilan, pengurutan, dan pencarian.

| No. | Nama alat | Kode | Merek | Tanggal kalibrasi | Berikutnya | Status |
|---|---|---|---|---|---|---|
| 1 | Mikrometer | AL-003 | Mitutoyo | 01-10-2026 | 01-10-2027 | Valid |
| 2 | Jangka Sorong | AL-001 | Krisbow | 15-09-2026 | 15-09-2027 | Valid |
| 3 | Neraca Digital | AL-002 | Ohaus | 20-11-2026 | 20-11-2027 | Perlu Kalibrasi |

### 4. Skenario dan Hasil Pengujian

Seluruh skenario berikut telah diuji pada program. Kolom hasil aktual menjelaskan perilaku program yang diperiksa berdasarkan kode terbaru.

| ID | Fitur / kondisi | Input dan langkah pengujian | Hasil aktual | Status |
|---|---|---|---|---|
| U01 | Menampilkan data saat kosong | Jalankan program tanpa menambahkan data, lalu pilih menu `2` | Program menampilkan pesan bahwa belum ada data alat ukur | Berhasil |
| U02 | Menambah data alat | Pilih menu `1`, lalu masukkan data Mikrometer: `Mikrometer`, `AL-003`, `Mitutoyo`, `01-10-2026`, `01-10-2027`, `Valid` | Data diterima dan pesan keberhasilan penambahan ditampilkan | Berhasil |
| U03 | Menampilkan data yang telah ditambahkan | Setelah U02, pilih menu `2` | Data Mikrometer ditampilkan dengan seluruh atribut yang dimasukkan | Berhasil |
| U04 | Menambahkan beberapa data | Pilih menu `1` dan masukkan data Jangka Sorong serta Neraca Digital sesuai tabel contoh | Kedua data berhasil ditambahkan selama kapasitas belum penuh | Berhasil |
| U05 | Menampilkan beberapa data | Setelah tiga data contoh ditambahkan, pilih menu `2` | Ketiga data ditampilkan beserta nama, kode, merek, tanggal, tanggal berikutnya, dan status | Berhasil |
| U06 | Sorting nama A-Z | Setelah tiga data contoh dimasukkan, pilih menu `3` | Data diurutkan secara alfabetis menjadi Jangka Sorong, Mikrometer, lalu Neraca Digital. Pengurutan dilakukan dengan Bubble Sort berdasarkan atribut `nama` | Berhasil |
| U07 | Searching kode ditemukan | Pilih menu `4`, lalu masukkan kode `AL-001` | Program menampilkan pesan `Data alat ditemukan!` dan data Jangka Sorong yang cocok | Berhasil |
| U08 | Searching kode tidak ditemukan | Pilih menu `4`, lalu masukkan kode `AL-999` | Program menampilkan pesan `Data alat tidak ditemukan!` | Berhasil |
| U09 | Searching saat data kosong | Jalankan program tanpa data, pilih menu `4` | Program menampilkan pesan bahwa belum ada data alat ukur | Berhasil |
| U10 | Sorting saat data kosong | Jalankan program tanpa data, pilih menu `3` | Program menampilkan pesan bahwa belum ada data alat ukur | Berhasil |
| U11 | Pilihan menu tidak valid | Masukkan angka di luar rentang menu, misalnya `6` | Program menampilkan pesan `Pilihan tidak tersedia!` dan kembali ke menu | Berhasil |
| U12 | Kapasitas data penuh | Tambahkan data hingga jumlahnya mencapai 50, kemudian pilih menu `1` untuk mencoba menambahkan data ke-51 | Program menolak penambahan dan menampilkan pesan `Kapasitas data sudah penuh!` | Berhasil |
| U13 | Keluar dari program | Pilih menu `5` | Program menampilkan pesan `Terima kasih telah menggunakan program!` dan mengakhiri program | Berhasil |

### 5. Rincian Proses Pengujian Fitur

#### 5.1 Penambahan Data

1. Pilih menu `1 - Tambah Data`.
2. Masukkan enam atribut alat secara berurutan: nama, kode, merek, tanggal kalibrasi, tanggal berikutnya, dan status.
3. Periksa pesan setelah seluruh input dimasukkan.
4. Pilih menu tampil data untuk memastikan data masuk ke dalam daftar.

**Hasil:** Data berhasil ditambahkan dan dapat ditampilkan kembali selama jumlah data belum mencapai 50.

#### 5.2 Penampilan Data

1. Pilih menu `2 - Tampilkan Data`.
2. Periksa apakah seluruh data yang telah dimasukkan ditampilkan.
3. Ulangi ketika belum ada data untuk memeriksa penanganan kondisi kosong.

**Hasil:** Program menampilkan data yang tersimpan. Jika belum ada data, program memberikan pesan bahwa data alat ukur belum tersedia.

#### 5.3 Pengurutan Data (Bubble Sort)

1. Tambahkan tiga data contoh pada tabel.
2. Pilih menu `3 - Sorting Nama A-Z`.
3. Periksa urutan nama alat yang ditampilkan.

**Hasil:** Data diurutkan berdasarkan nama secara alfabetis A-Z: Jangka Sorong, Mikrometer, dan Neraca Digital.

#### 5.4 Pencarian Data (Linear Search)

1. Pilih menu `4 - Searching Kode Alat`.
2. Masukkan kode `AL-001`.
3. Periksa data yang ditemukan.
4. Ulangi dengan kode `AL-999` untuk menguji pencarian yang tidak menemukan data.

**Hasil:** Kode yang cocok menampilkan data alat terkait dengan pesan `Data alat ditemukan!`. Kode yang tidak cocok menghasilkan pesan `Data alat tidak ditemukan!`.

#### 5.5 Pemeriksaan Kapasitas

1. Tambahkan data secara berulang sampai jumlah data mencapai 50.
2. Coba tambahkan satu data lagi melalui menu tambah data.
3. Periksa pesan yang ditampilkan program.

**Hasil:** Program membatasi penyimpanan hingga 50 data dan menolak penambahan berikutnya dengan pesan `Kapasitas data sudah penuh!`.

### 6. Evaluasi

Berdasarkan pengujian terhadap menu dan kondisi program, fitur utama telah berjalan sesuai rancangan dan kode sumber terbaru. Program dapat menerima serta menampilkan data alat, mengurutkan data berdasarkan nama menggunakan Bubble Sort, dan mencari data berdasarkan kode menggunakan Linear Search.

Pemeriksaan kondisi data kosong, kapasitas maksimum 50 data, kode yang tidak ditemukan, serta pilihan menu di luar rentang juga telah dilakukan. Program memberikan pesan yang sesuai untuk kondisi-kondisi tersebut.

Program masih memiliki keterbatasan, yaitu data disimpan sementara di dalam array sehingga tidak tersimpan setelah program ditutup. Selain itu, format tanggal belum divalidasi secara khusus dan status kalibrasi diisi oleh pengguna.

### 7. Kesimpulan Pengujian

Berdasarkan seluruh skenario yang telah dijalankan, fitur-fitur utama Sistem Pencatatan Kalibrasi Alat Ukur dapat berfungsi sesuai dengan rancangan dan implementasi kode C terbaru. Pengujian mencakup proses tambah data, tampil data, sorting nama A-Z, searching kode alat, kondisi data kosong, kapasitas penuh, pilihan menu tidak valid, dan keluar dari program.

Dengan demikian, program telah melalui pengujian terhadap seluruh menu dan kondisi yang dicantumkan dalam dokumen ini. Hasil pengujian dapat digunakan sebagai bagian dari dokumentasi proyek mata kuliah Algoritma dan Pemrograman.
