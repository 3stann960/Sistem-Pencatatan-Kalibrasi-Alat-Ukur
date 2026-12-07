# Rancangan Sistem
## Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Gambaran Umum
Program merupakan aplikasi console berbasis bahasa C. Pengguna berinteraksi melalui menu bernomor. Data disimpan sementara dalam array berkapasitas 50 elemen dengan tipe `struct Alat`.

### 2. Struktur Data
Program menggunakan struktur berikut:

```c
struct Alat {
    char nama[50];
    char kode[20];
    char merek[30];
    char tanggal[20];
    char berikutnya[20];
    char status[30];
};
```

Keterangan atribut:

| Atribut | Kegunaan |
|---|---|
| `nama` | Nama alat ukur |
| `kode` | Kode identitas alat |
| `merek` | Merek alat |
| `tanggal` | Tanggal kalibrasi terakhir |
| `berikutnya` | Jadwal kalibrasi berikutnya |
| `status` | Status kalibrasi |

Array utama dideklarasikan sebagai `struct Alat data[50]`. Variabel `jumlah` menyatakan banyaknya data yang telah dimasukkan.

### 3. Rancangan Menu

| Pilihan | Nama menu | Proses |
|---|---|---|
| 1 | Tambah Data Alat | Memasukkan enam atribut alat ke elemen array berikutnya |
| 2 | Tampilkan Data Alat | Menampilkan seluruh data dari indeks 0 sampai `jumlah - 1` |
| 3 | Sorting Data (Nama A-Z) | Mengurutkan data berdasarkan nama menggunakan Bubble Sort |
| 4 | Searching Data (Kode Alat) | Mencari kode alat menggunakan Linear Search |
| 5 | Keluar | Mengakhiri perulangan menu dan program |

### 4. Rancangan Fungsi

| Fungsi | Tugas |
|---|---|
| `tambahData(int jumlah, struct Alat data[])` | Meminta input atribut alat dan mengisi elemen array pada indeks `jumlah` |
| `tampilData(int jumlah, struct Alat data[])` | Menampilkan semua data yang sudah dimasukkan |
| `sortingData(int jumlah, struct Alat data[])` | Mengurutkan array berdasarkan nama secara alfabetis |
| `cariData(int jumlah, struct Alat data[], char kodeCari[])` | Mengembalikan indeks data jika kode ditemukan, atau `-1` jika tidak ditemukan |
| `main()` | Mengatur menu, jumlah data, pemanggilan fungsi, dan kondisi keluar |

### 5. Algoritma Utama (Pseudocode)

```text
MULAI
jumlah = 0
ULANGI
    Tampilkan menu
    Baca pilihan

    JIKA pilihan = 1
        JIKA jumlah < 50
            Panggil tambahData
            jumlah = jumlah + 1
        JIKA TIDAK
            Tampilkan pesan kapasitas penuh

    JIKA pilihan = 2
        Jika jumlah > 0, tampilkan semua data
        Jika tidak, tampilkan pesan belum ada data

    JIKA pilihan = 3
        Jika jumlah > 0, urutkan dan tampilkan data
        Jika tidak, tampilkan pesan belum ada data

    JIKA pilihan = 4
        Jika jumlah > 0
            Minta kode alat
            Cari kode menggunakan Linear Search
            Tampilkan data jika ditemukan
            Jika tidak, tampilkan pesan tidak ditemukan
        Jika tidak, tampilkan pesan belum ada data

    JIKA pilihan = 5
        Tampilkan pesan terima kasih

    JIKA pilihan selain 1 sampai 5
        Tampilkan pesan pilihan tidak tersedia
SELAMA pilihan bukan 5
SELESAI
```

### 6. Algoritma Bubble Sort
Fungsi `sortingData` membandingkan nama dua elemen yang bersebelahan menggunakan `strcmp()`. Jika nama pada posisi pertama lebih besar secara leksikografis, kedua elemen `struct Alat` ditukar menggunakan variabel sementara. Proses dilakukan berulang sampai data terurut.

Kompleksitas waktu Bubble Sort:
- Kasus rata-rata dan terburuk: O(n²).
- Ruang tambahan: O(1), di luar variabel sementara.

### 7. Algoritma Linear Search
Fungsi `cariData` memeriksa kode setiap elemen mulai dari indeks 0. Perbandingan dilakukan menggunakan `strcmp()`. Jika sama, fungsi mengembalikan indeks tersebut. Jika seluruh elemen telah diperiksa dan tidak ada yang cocok, fungsi mengembalikan `-1`.

Kompleksitas waktu:
- Kasus terbaik: O(1), jika data ditemukan pada elemen pertama.
- Kasus terburuk: O(n), jika data berada di elemen terakhir atau tidak ditemukan.

### 8. Alur Program
1. Program dimulai dan menetapkan `jumlah = 0`.
2. Menu utama ditampilkan.
3. Pengguna memilih salah satu menu.
4. Program menjalankan proses sesuai pilihan.
5. Setelah proses selesai, menu ditampilkan kembali.
6. Program berhenti ketika pengguna memilih menu 5.

### 9. Catatan Rancangan dan Batasan
- `scanf` dengan format pembacaan sampai newline digunakan agar input teks dapat mengandung spasi.
- Pengurutan mengubah urutan data di array utama.
- Pencarian kode menggunakan perbandingan yang peka terhadap huruf besar dan kecil.
- Data tidak disimpan secara permanen. Penyimpanan file, validasi tanggal, dan pengelolaan data lanjutan dapat menjadi pengembangan berikutnya.
