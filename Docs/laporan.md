# Laporan Proyek Sistem Pencatatan Kalibrasi Alat Ukur

## 1. Pendahuluan

Kalibrasi merupakan kegiatan penting untuk menjaga keakuratan alat ukur. Informasi mengenai identitas alat dan jadwal kalibrasi perlu dicatat agar dapat diperiksa kembali dengan mudah.

Proyek ini dibuat untuk menerapkan dasar pemrograman bahasa C melalui sebuah program sederhana yang dapat menyimpan dan menampilkan data alat ukur.

## 2. Tujuan Proyek

1. Membuat program sederhana untuk pencatatan data alat ukur.
2. Memudahkan pengguna melihat informasi kalibrasi yang telah dimasukkan.
3. Menerapkan penggunaan array, fungsi, perulangan, dan percabangan dalam bahasa C.

## 3. Perancangan dan Implementasi

Program menggunakan bahasa C dengan library `stdio.h`. Data disimpan dalam array dengan kapasitas maksimal 20 alat ukur.

Informasi yang dicatat meliputi nama alat, kode alat, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status kalibrasi.

Program memiliki tiga menu utama:
- Tambah Data Alat
- Tampilkan Data Alat
- Keluar

Proses penambahan data dilakukan melalui fungsi `tambahData()`, sedangkan penampilan data dilakukan melalui fungsi `tampilData()`. Perulangan `do while` digunakan untuk menjalankan menu secara berulang dan `if else` digunakan untuk memeriksa pilihan serta kondisi program.

## 4. Cara Kerja

Saat dijalankan, program menampilkan menu utama. Pengguna memilih menu yang tersedia. Jika memilih tambah data, pengguna mengisi informasi alat ukur. Jika memilih tampilkan data, program menampilkan data yang telah tersimpan. Program juga menangani kondisi data kosong dan pilihan menu yang tidak tersedia. Program berakhir ketika pengguna memilih menu keluar.

## 5. Pengujian

Pengujian dirancang untuk memeriksa proses penambahan data, penampilan data, kondisi data kosong, pilihan menu yang tidak tersedia, batas maksimal 20 data, dan proses keluar dari program. Rincian skenario serta pencatatan hasil tersedia pada dokumen `pengujian.md`.

## 6. Keterbatasan

Data disimpan sementara di dalam array sehingga akan hilang ketika program ditutup. Program juga belum menyediakan fitur pencarian, pengeditan, penghapusan, dan penyimpanan menggunakan database.

## 7. Kesimpulan

Sistem Pencatatan Kalibrasi Alat Ukur merupakan program sederhana untuk memasukkan dan menampilkan informasi alat ukur. Melalui proyek ini, konsep dasar bahasa C seperti array, fungsi, perulangan, dan percabangan diterapkan dalam sebuah program yang memiliki tujuan penggunaan yang jelas.
