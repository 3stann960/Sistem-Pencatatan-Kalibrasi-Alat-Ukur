# Laporan Proyek
## Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Identitas Proyek
| Keterangan | Isi |
|---|---|
| Mata kuliah | Algoritma dan Pemrograman |
| Nama proyek | Sistem Pencatatan Kalibrasi Alat Ukur |
| Bahasa pemrograman | C |
| Jenis pengerjaan | Individu |
| Platform | Terminal / console |
| Penyimpanan data | Array di memori sementara |

### 2. Ringkasan
Proyek ini merupakan program sederhana berbasis bahasa C untuk mencatat informasi alat ukur dan data kalibrasinya. Program menyediakan menu untuk menambah data, menampilkan data, mengurutkan data berdasarkan nama, mencari data berdasarkan kode alat, dan keluar dari program.

### 3. Tujuan
- Menerapkan konsep dasar algoritma dan pemrograman dalam sebuah program.
- Mengelompokkan data alat menggunakan `struct`.
- Mengelola beberapa data menggunakan array.
- Memisahkan proses program ke dalam fungsi.
- Menerapkan algoritma pengurutan dan pencarian.

### 4. Implementasi
Program menggunakan `struct Alat` yang memiliki enam atribut: nama, kode, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status.

Array `data[50]` digunakan untuk menyimpan maksimal 50 alat selama program berjalan. Variabel `jumlah` digunakan untuk mengetahui banyaknya data yang sudah dimasukkan.

Fitur yang diimplementasikan:
1. **Tambah data:** pengguna memasukkan enam atribut alat. Program memeriksa apakah kapasitas array masih tersedia.
2. **Tampilkan data:** program menampilkan seluruh data yang telah dimasukkan.
3. **Sorting:** program mengurutkan data berdasarkan nama secara alfabetis menggunakan Bubble Sort dan `strcmp()`.
4. **Searching:** program mencari kode alat menggunakan Linear Search dan `strcmp()`. Fungsi mengembalikan indeks jika ditemukan atau `-1` jika tidak ditemukan.
5. **Keluar:** program berhenti ketika pengguna memilih menu 5.

### 5. Konsep Alpro yang Diterapkan

| Konsep | Penerapan |
|---|---|
| Tipe data bentukan | `struct Alat` |
| Array | `struct Alat data[50]` |
| Fungsi | `tambahData`, `tampilData`, `sortingData`, `cariData` |
| Percabangan | `if`, `else if`, `else` |
| Perulangan | `do-while` pada menu dan `for` pada proses data |
| Sorting | Bubble Sort berdasarkan nama |
| Searching | Linear Search berdasarkan kode |
| Pengolahan string | `strcmp()` dan `scanf()` |

### 6. Pengujian
Pengujian dirancang untuk memeriksa kondisi data kosong, penambahan data, penampilan data, sorting, pencarian berhasil dan gagal, input menu tidak tersedia, keluar dari program, serta kapasitas maksimum.

Hasil aktual dan bukti pengujian harus dilengkapi berdasarkan pelaksanaan program. Rincian skenario tersedia pada dokumen [03-pengujian.md](03-pengujian.md).

### 7. Kelebihan Program
- Menu sederhana dan mudah diikuti.
- Data alat dikelompokkan dalam satu struktur.
- Fungsi-fungsi utama dipisahkan sehingga alur program lebih terorganisasi.
- Tersedia pengurutan dan pencarian data.
- Terdapat batas kapasitas array untuk mencegah penambahan melebihi 50 elemen.

### 8. Keterbatasan
- Data hilang setelah program ditutup karena belum disimpan ke file atau basis data.
- Belum tersedia fitur edit dan hapus data.
- Format tanggal dan isi status belum divalidasi.
- Pencarian kode bersifat pencocokan persis dan peka huruf besar-kecil.
- Program belum memberikan pengingat otomatis untuk jadwal kalibrasi berikutnya.

### 9. Saran Pengembangan
1. Menambahkan penyimpanan dan pembacaan data dari file.
2. Menambahkan fitur mengubah dan menghapus data.
3. Memvalidasi format tanggal.
4. Membuat pilihan status yang konsisten.
5. Menambahkan pemberitahuan untuk alat yang mendekati jadwal kalibrasi.
6. Memperbaiki validasi input agar program lebih tahan terhadap masukan yang tidak sesuai.

### 10. Kesimpulan
Program Sistem Pencatatan Kalibrasi Alat Ukur menerapkan beberapa konsep dasar algoritma dan pemrograman menggunakan bahasa C. Program dapat digunakan untuk mengelola data alat selama sesi program berjalan melalui fitur tambah, tampil, sorting, dan searching. Program masih dapat dikembangkan, terutama pada aspek penyimpanan permanen, validasi data, dan pengelolaan data.

**Catatan:** Kesimpulan mengenai keberhasilan operasional perlu disesuaikan dengan hasil kompilasi dan pengujian langsung.
