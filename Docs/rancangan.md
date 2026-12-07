# Rancangan Sistem

## Nama Proyek

**Sistem Pencatatan Kalibrasi Alat Ukur**

## Gambaran Umum

Program dirancang sebagai aplikasi berbasis terminal untuk mencatat dan menampilkan informasi alat ukur. Pengguna berinteraksi melalui menu utama yang terdiri dari tiga pilihan: tambah data, tampilkan data, dan keluar.

## Data yang Dicatat

Setiap data alat ukur memuat:
- Nama alat ukur
- Kode alat
- Merek alat
- Tanggal kalibrasi
- Jadwal kalibrasi berikutnya
- Status kalibrasi

Data disimpan menggunakan beberapa array dengan indeks yang saling berhubungan. Satu indeks mewakili satu alat ukur.

## Rancangan Menu

1. **Tambah Data Alat**: pengguna memasukkan informasi alat ukur. Data disimpan jika jumlah data belum mencapai kapasitas maksimal.
2. **Tampilkan Data Alat**: program menampilkan data yang telah dimasukkan. Jika belum ada data, program memberikan informasi bahwa data masih kosong.
3. **Keluar**: mengakhiri program.

## Alur Program

1. Program dimulai dan menampilkan menu utama.
2. Pengguna memilih salah satu menu.
3. Jika memilih tambah data, program menerima input dan menyimpannya ke array.
4. Jika memilih tampilkan data, program memeriksa jumlah data lalu menampilkan data yang tersedia.
5. Jika pilihan tidak sesuai, program menampilkan pesan bahwa pilihan tidak tersedia.
6. Menu ditampilkan kembali sampai pengguna memilih keluar.

## Konsep Pemrograman

Implementasi menggunakan bahasa C dan `stdio.h`, dengan konsep:
- **Array** untuk menyimpan data alat ukur.
- **Fungsi** `tambahData()` untuk proses penambahan data dan `tampilData()` untuk menampilkan data.
- **Perulangan** `do while` untuk mengulang menu sesuai alur program.
- **Percabangan `if else`** untuk memeriksa pilihan menu dan kondisi program.

## Batasan Rancangan

Kapasitas penyimpanan dibatasi maksimal 20 alat ukur. Data hanya tersedia selama program berjalan. Sistem belum memiliki fitur pencarian, pengeditan, penghapusan, database, maupun penyimpanan permanen.
