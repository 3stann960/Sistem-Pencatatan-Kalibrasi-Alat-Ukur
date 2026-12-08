# Sistem Pencatatan Kalibrasi Alat Ukur

**Nama:** Tristan Abdillah Rainaldi  
**Kelas:** 1A-S1 Mekatronika dan Kecerdasan Buatan (MKB), Universitas Pendidikan Indonesia (UPI) Kampus Purwakarta  
**Mata Kuliah:** Algoritma dan Pemrograman

## 1. Deskripsi Proyek

Sistem Pencatatan Kalibrasi Alat Ukur adalah program berbasis bahasa C untuk mencatat dan mengelola informasi alat ukur beserta data kalibrasinya. Program menyediakan fitur untuk menambahkan data alat, menampilkan seluruh data, mengurutkan data berdasarkan nama alat, dan mencari data berdasarkan kode alat.

### Latar belakang dan masalah

Pencatatan informasi kalibrasi alat ukur perlu dilakukan agar identitas alat, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status alat dapat diketahui dengan lebih mudah. Jika pencatatan dilakukan secara manual, data dapat menjadi kurang teratur dan pencarian informasi membutuhkan waktu.

### Calon pengguna

Program ini ditujukan untuk petugas laboratorium, teknisi, atau pengguna yang perlu mencatat dan melihat informasi kalibrasi alat ukur.

### Solusi

Program menyediakan menu sederhana untuk:
- Menambahkan data alat ukur.
- Menampilkan data alat ukur yang telah dimasukkan.
- Mengurutkan data berdasarkan nama alat secara alfabetis (A–Z).
- Mencari data alat berdasarkan kode alat.

### Batasan

- Data hanya disimpan selama program berjalan dan belum disimpan ke file atau database. Data akan hilang ketika program ditutup.
- Kapasitas penyimpanan dibatasi hingga 50 data alat.
- Pencarian menggunakan kode alat yang harus dimasukkan secara tepat.
- Program belum menyediakan fitur mengubah atau menghapus data.
- Status kalibrasi diisi secara manual oleh pengguna.
- Program belum melakukan validasi format tanggal.

## 2. Fitur dan Pemetaan Konsep

| Fitur/konsep | Penjelasan | Implementasi dalam program |
|---|---|---|
| Menambah data | Memasukkan informasi alat ukur baru. | Fungsi `tambahData()` |
| Menampilkan data | Menampilkan data alat yang tersimpan di dalam program. | Fungsi `tampilData()` |
| Sorting | Mengurutkan data berdasarkan nama alat dari A sampai Z menggunakan Bubble Sort. | Fungsi `sortingData()` |
| Searching | Mencari data berdasarkan kode alat dengan membandingkan kode satu per satu (Linear Search). | Fungsi `cariData()` |
| Struct | Mengelompokkan beberapa informasi yang dimiliki satu alat ukur. | `struct Alat` |
| Array of struct | Menyimpan kumpulan data alat ukur dengan kapasitas 50 elemen. | `data[50]` |

### Struktur data

Program menggunakan `struct Alat` dengan anggota berikut:

| Anggota | Keterangan |
|---|---|
| `nama[50]` | Nama alat ukur |
| `kode[20]` | Kode atau identitas alat |
| `merek[30]` | Merek alat |
| `tanggal[20]` | Tanggal kalibrasi |
| `berikutnya[20]` | Tanggal atau jadwal kalibrasi berikutnya |
| `status[30]` | Status kalibrasi alat |

Kumpulan data disimpan dalam array `data[50]`, sehingga program dapat menampung maksimal 50 data alat selama satu kali eksekusi.

### Lokasi fungsi dalam kode

Seluruh fungsi berikut berada di file `main.c`:
- `tambahData()` — proses input data alat.
- `tampilData()` — proses menampilkan data alat.
- `sortingData()` — proses pengurutan nama alat menggunakan Bubble Sort.
- `cariData()` — proses pencarian berdasarkan kode menggunakan Linear Search.

## 3. Compiler dan Cara Menjalankan

### Lingkungan kompilasi

Program ditulis dalam bahasa C. Petunjuk kompilasi berikut menggunakan **GCC** sebagai contoh compiler. Sesuaikan perintah dengan compiler dan sistem operasi yang digunakan.

### Perintah kompilasi

Jika file sumber bernama `main.c`, jalankan perintah berikut pada terminal di folder proyek:

```bash
gcc main.c -o kalibrasi
```

### Menjalankan program

**Linux/macOS:**

```bash
./kalibrasi
```

**Windows (Command Prompt):**

```bash
kalibrasi.exe
```

### Contoh penggunaan

1. Jalankan program.
2. Pilih menu untuk menambahkan data alat.
3. Masukkan nama, kode, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status alat sesuai permintaan program.
4. Pilih menu tampil data untuk melihat data yang telah dimasukkan.
5. Pilih menu sorting untuk mengurutkan data berdasarkan nama alat.
6. Pilih menu searching, lalu masukkan kode alat yang ingin dicari.
7. Pilih menu keluar untuk mengakhiri program.

*Catatan: contoh di atas menjelaskan alur penggunaan berdasarkan fitur program. Nomor pilihan menu dan contoh keluaran terminal dapat disesuaikan dengan tampilan aktual saat program dijalankan.*

## 4. Dokumentasi Proyek

Tautan berikut perlu diisi dengan URL file yang benar setelah dokumen diunggah ke repository:

| Dokumen | Tautan |
|---|---|
| File usulan | `Docs/01-usulan-masalah.md` |
| File rancangan | `Docs/02-rancangan-sistem.md` |
| Laporan | `Docs/05-laporan.md` |
| Pengujian | `Docs/03-pengujian.md` |
| Catatan proses | `docs/06-catatan-proses.md` |
| Pernyataan penggunaan AI | `Docs/04-penggunaan-ai.md` |

**Repository proyek:** https://github.com/3stann960/Sistem-Pencatatan-Kalibrasi-Alat-Ukur/tree/main

## 5. Video Presentasi

**Link video presentasi:** https://drive.google.com/file/d/1GngjOAftxqoUJl1RV0F2pQfR2e71UpB1/view?usp=drivesdk

## 6. Keterbatasan dan Pengembangan

Keterbatasan program saat ini adalah penyimpanan data belum permanen, kapasitas data terbatas, pencarian harus menggunakan kode yang tepat, serta belum tersedia fitur edit, hapus, dan validasi tanggal. Pengembangan berikutnya dapat mencakup penyimpanan data ke file, fitur edit dan hapus, validasi input tanggal, serta pencarian yang lebih fleksibel.

## 7. Sumber Pustaka dan Kode

- Program dibuat menggunakan bahasa pemrograman C.
- Referensi pustaka yang digunakan pada kode: `stdio.h` dan `string.h`.
- Algoritma pengurutan: Bubble Sort.
- Algoritma pencarian: Linear Search.
- Kode program utama: `main.c`.

Jika menggunakan referensi, potongan kode, atau sumber lain dari luar, cantumkan identitas sumber dan tautannya di bagian ini.
