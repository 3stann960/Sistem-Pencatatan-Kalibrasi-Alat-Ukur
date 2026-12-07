# Usulan Masalah
## Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Latar Belakang
Alat ukur perlu dikalibrasi secara berkala agar hasil pengukurannya tetap dapat dipercaya. Informasi seperti identitas alat, merek, tanggal kalibrasi terakhir, jadwal kalibrasi berikutnya, dan status kalibrasi perlu dicatat serta mudah ditemukan.

Jika pencatatan dilakukan secara tidak terstruktur, pengguna dapat mengalami kesulitan saat memeriksa data alat atau mencari jadwal kalibrasi. Oleh karena itu, diusulkan sebuah program sederhana berbasis bahasa C untuk membantu pencatatan dan pencarian data kalibrasi alat ukur.

### 2. Identifikasi Masalah
1. Data identitas dan riwayat jadwal kalibrasi alat perlu dicatat secara terstruktur.
2. Pengguna membutuhkan cara untuk melihat kembali seluruh data alat.
3. Pengguna membutuhkan fitur pengurutan data berdasarkan nama alat.
4. Pengguna membutuhkan fitur pencarian data berdasarkan kode alat.
5. Data perlu dibatasi agar tidak melebihi kapasitas penyimpanan program.

### 3. Rumusan Masalah
Bagaimana membuat program sederhana menggunakan bahasa C yang dapat menambahkan, menampilkan, mengurutkan, dan mencari data pencatatan kalibrasi alat ukur?

### 4. Tujuan
- Membuat program pencatatan data alat ukur berbasis menu.
- Menyimpan data alat sementara di dalam array selama program berjalan.
- Menerapkan `struct` untuk mengelompokkan atribut alat.
- Menerapkan fungsi, percabangan, dan perulangan.
- Menerapkan Bubble Sort untuk mengurutkan nama alat secara alfabetis.
- Menerapkan Linear Search untuk mencari alat berdasarkan kode.

### 5. Manfaat
- Membantu pencatatan informasi dasar alat ukur secara lebih terstruktur.
- Memudahkan pengguna melihat seluruh data yang telah dimasukkan selama program berjalan.
- Memudahkan pengurutan data berdasarkan nama.
- Mempercepat pencarian data berdasarkan kode alat.
- Menjadi sarana penerapan materi dasar algoritma dan pemrograman.

### 6. Batasan Sistem
1. Program dibuat menggunakan bahasa C dan dijalankan melalui terminal/console.
2. Kapasitas array dibatasi maksimal 50 data alat.
3. Setiap data terdiri dari nama, kode, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status.
4. Data hanya tersimpan di memori selama program berjalan; belum menggunakan file atau basis data.
5. Pengurutan dilakukan berdasarkan nama alat dari A sampai Z.
6. Pencarian dilakukan berdasarkan kode alat dengan pencocokan teks yang sama persis.
7. Program belum menyediakan fitur mengubah atau menghapus data dan belum memvalidasi format tanggal maupun pilihan status.

### 7. Usulan Solusi
Membangun program **Sistem Pencatatan Kalibrasi Alat Ukur** dengan menu tambah data, tampilkan data, sorting, searching, dan keluar. Data dikelola menggunakan array dari `struct Alat`, sedangkan setiap operasi utama ditempatkan dalam fungsi tersendiri.

### 8. Indikator Keberhasilan
Program dianggap memenuhi tujuan dasar apabila pengguna dapat memasukkan data alat, menampilkan data yang tersimpan, mengurutkannya berdasarkan nama A–Z, mencari data menggunakan kode alat, serta keluar dari program melalui menu yang tersedia.
