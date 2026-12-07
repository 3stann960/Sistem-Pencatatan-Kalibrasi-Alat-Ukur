# Pengujian
## Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Tujuan Pengujian
Pengujian bertujuan memeriksa apakah fitur program berjalan sesuai rancangan: penambahan data, penampilan data, pengurutan, pencarian, pembatasan kapasitas, dan pemilihan menu.

### 2. Metode
Pengujian dilakukan dengan metode *black-box*, yaitu memberikan input pada menu dan memeriksa keluaran yang ditampilkan tanpa menilai detail internal setiap instruksi.

**Catatan:** Tabel di bawah merupakan skenario dan hasil yang diharapkan berdasarkan penelusuran kode. Kolom hasil aktual perlu diisi setelah program benar-benar dikompilasi dan dijalankan. Jangan menganggap pengujian sudah dilakukan sebelum mencoba program.

### 3. Data Contoh
Gunakan contoh data berikut untuk pengujian:

| Nama alat | Kode | Merek | Tanggal kalibrasi | Berikutnya | Status |
|---|---|---|---|---|---|
| Mikrometer | AL-003 | Mitutoyo | 01-10-2026 | 01-10-2027 | Valid |
| Jangka Sorong | AL-001 | Krisbow | 15-09-2026 | 15-09-2027 | Valid |
| Neraca Digital | AL-002 | Ohaus | 20-11-2026 | 20-11-2027 | Perlu Kalibrasi |

### 4. Skenario Pengujian

| ID | Skenario | Input / langkah | Hasil yang diharapkan |
|---|---|---|---|
| U01 | Menampilkan data saat kosong | Pilih menu 2 sebelum menambah data | Pesan bahwa belum ada data alat ukur |
| U02 | Menambah data | Pilih menu 1 lalu isi seluruh atribut | Pesan data berhasil ditambahkan |
| U03 | Menampilkan data | Tambahkan satu atau lebih data, lalu pilih menu 2 | Seluruh data yang dimasukkan ditampilkan |
| U04 | Sorting nama | Masukkan tiga data contoh, pilih menu 3 | Data tampil berdasarkan nama A-Z: Jangka Sorong, Mikrometer, Neraca Digital |
| U05 | Searching berhasil | Masukkan kode `AL-001` pada menu 4 | Data Jangka Sorong ditemukan dan ditampilkan |
| U06 | Searching gagal | Masukkan kode yang tidak ada, misalnya `AL-999` | Pesan data alat tidak ditemukan |
| U07 | Searching saat kosong | Pilih menu 4 sebelum menambah data | Pesan bahwa belum ada data alat ukur |
| U08 | Pilihan menu tidak valid | Masukkan angka di luar 1–5 | Pesan pilihan tidak tersedia |
| U09 | Keluar | Pilih menu 5 | Pesan terima kasih dan program berhenti |
| U10 | Kapasitas penuh | Tambahkan data sampai 50, lalu coba tambah satu lagi | Pesan kapasitas data sudah penuh |

### 5. Hasil Pengujian Aktual

Isi tabel ini setelah menjalankan program. Gunakan status **Berhasil**, **Gagal**, atau **Belum diuji** sesuai hasil nyata.

| ID | Hasil aktual / bukti | Status |
|---|---|---|
| U01 | Belum diisi | Belum diuji |
| U02 | Belum diisi | Belum diuji |
| U03 | Belum diisi | Belum diuji |
| U04 | Belum diisi | Belum diuji |
| U05 | Belum diisi | Belum diuji |
| U06 | Belum diisi | Belum diuji |
| U07 | Belum diisi | Belum diuji |
| U08 | Belum diisi | Belum diuji |
| U09 | Belum diisi | Belum diuji |
| U10 | Belum diisi | Belum diuji |

### 6. Evaluasi
Berdasarkan kode, program telah menyediakan pemeriksaan kapasitas sebelum penambahan data dan pemeriksaan kondisi data kosong sebelum menampilkan, mengurutkan, atau mencari. Pengujian langsung tetap diperlukan untuk memastikan perilaku program saat dikompilasi dan dijalankan.

### 7. Kesimpulan Pengujian
Kesimpulan akhir pengujian diisi setelah seluruh skenario dijalankan. Catat skenario yang berhasil, skenario yang gagal, pesan kesalahan, dan perbaikan yang dilakukan.
