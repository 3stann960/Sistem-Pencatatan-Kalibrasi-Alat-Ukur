# Pengujian Sistem

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memeriksa apakah fitur utama pada **Sistem Pencatatan Kalibrasi Alat Ukur** berjalan sesuai dengan rancangan.

## 2. Lingkup Pengujian

Program berbasis terminal ini menggunakan bahasa C dan `stdio.h`. Data disimpan sementara menggunakan array dengan kapasitas maksimal 20 alat ukur.

Data yang dicatat meliputi nama alat, kode alat, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status kalibrasi.

Menu program:
1. Tambah Data Alat
2. Tampilkan Data Alat
3. Keluar

## 3. Skenario Pengujian

| No. | Skenario | Langkah Pengujian | Hasil yang Diharapkan |
|---|---|---|---|
| 1 | Menambahkan data | Pilih menu tambah data dan masukkan informasi alat ukur. | Data tersimpan pada array selama program berjalan. |
| 2 | Menampilkan data | Tambahkan data, lalu pilih menu tampilkan data. | Data alat ukur yang telah dimasukkan ditampilkan. |
| 3 | Menampilkan data kosong | Pilih menu tampilkan data sebelum menambahkan data. | Program memberi informasi bahwa belum ada data. |
| 4 | Pilihan menu tidak tersedia | Masukkan pilihan selain menu yang disediakan. | Program menampilkan pesan pilihan tidak tersedia. |
| 5 | Kapasitas maksimal | Masukkan data hingga mencapai 20 alat, lalu coba menambah data lagi. | Program menolak penambahan data setelah kapasitas maksimal tercapai. |
| 6 | Keluar dari program | Pilih menu keluar. | Program mengakhiri proses. |

## 4. Hasil Pengujian

Isi kolom hasil aktual dan status berdasarkan pengujian langsung pada program. Jangan menandai pengujian berhasil sebelum skenario benar-benar dijalankan.

| No. | Skenario | Hasil Aktual | Status |
|---|---|---|---|
| 1 | Menambahkan data | Belum diisi | Belum diuji |
| 2 | Menampilkan data | Belum diisi | Belum diuji |
| 3 | Menampilkan data kosong | Belum diisi | Belum diuji |
| 4 | Pilihan menu tidak tersedia | Belum diisi | Belum diuji |
| 5 | Kapasitas maksimal 20 data | Belum diisi | Belum diuji |
| 6 | Keluar dari program | Belum diisi | Belum diuji |

## 5. Kesimpulan

Skenario pengujian mencakup seluruh menu utama dan beberapa kondisi penting pada program. Hasil akhir pengujian ditentukan berdasarkan keluaran aktual ketika setiap skenario dijalankan.
