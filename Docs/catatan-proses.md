# Catatan Proses Pengembangan

Dokumen ini mencatat tahapan pengembangan **Sistem Pencatatan Kalibrasi Alat Ukur**.

## 1. Menentukan Masalah

Pengembangan dimulai dengan menentukan kebutuhan pencatatan data alat ukur, terutama informasi identitas alat dan jadwal kalibrasinya. Dari kebutuhan tersebut dipilih topik sistem pencatatan kalibrasi alat ukur.

## 2. Menentukan Fitur

Fitur disesuaikan dengan ruang lingkup proyek, yaitu:
- Menambahkan data alat ukur.
- Menampilkan data alat ukur yang telah dimasukkan.
- Menangani kondisi ketika belum ada data.
- Membatasi jumlah data maksimal 20 alat.
- Menampilkan pesan ketika pengguna memasukkan pilihan menu yang tidak tersedia.
- Keluar dari program.

## 3. Merancang Program

Struktur program dirancang menggunakan array untuk menyimpan data. Alur utama menggunakan menu berulang, sedangkan proses tambah dan tampil data dipisahkan ke dalam fungsi `tambahData()` dan `tampilData()`.

## 4. Implementasi

Program ditulis menggunakan bahasa C dengan library `stdio.h`. Array digunakan untuk menyimpan nama, kode, merek, tanggal kalibrasi, jadwal berikutnya, dan status alat. Percabangan dan perulangan digunakan untuk mengatur jalannya program.

## 5. Pemeriksaan Program

Pemeriksaan dilakukan dengan menyiapkan skenario untuk setiap menu dan kondisi khusus, seperti data kosong, pilihan menu yang tidak tersedia, serta batas maksimal jumlah data. Hasil aktual pengujian dicatat pada dokumen `pengujian.md`.

## 6. Evaluasi

Program memiliki ruang pengembangan lebih lanjut, misalnya penambahan fitur pencarian, pengeditan, penghapusan, dan penyimpanan permanen. Fitur-fitur tersebut belum termasuk dalam implementasi saat ini.
