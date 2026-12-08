# Rancangan Sistem Pencatatan Kalibrasi Alat Ukur

## 1. Pendahuluan

Sistem Pencatatan Kalibrasi Alat Ukur merupakan program berbasis bahasa C untuk mencatat dan mengelola informasi alat ukur, seperti nama, kode, merek, tanggal kalibrasi, jadwal kalibrasi berikutnya, dan status kalibrasi.

## 2. Tujuan Sistem

- Memudahkan pencatatan data alat ukur.
- Menampilkan data alat yang telah dimasukkan.
- Mengurutkan data berdasarkan nama alat.
- Mencari data alat berdasarkan kode.

## 3. Gambaran Umum Sistem

Program menyediakan lima menu utama:

1. Tambah Data Alat.
2. Tampilkan Data Alat.
3. Sorting Data berdasarkan nama A-Z.
4. Searching Data berdasarkan kode alat.
5. Keluar dari program.

Data disimpan sementara dalam array dengan kapasitas maksimal 50 alat selama program berjalan.

## 4. Rancangan Data

Data setiap alat disimpan menggunakan struktur `Alat` yang memiliki enam atribut:

| Atribut | Keterangan |
|---|---|
| `nama` | Nama alat ukur |
| `kode` | Kode identitas alat |
| `merek` | Merek alat |
| `tanggal` | Tanggal kalibrasi |
| `berikutnya` | Jadwal kalibrasi berikutnya |
| `status` | Status kalibrasi |

## 5. Rancangan Proses

- **Tambah data:** pengguna memasukkan informasi alat, kemudian data disimpan ke dalam array.
- **Tampilkan data:** sistem menampilkan seluruh data yang tersimpan.
- **Sorting:** sistem mengurutkan data berdasarkan nama alat dari A-Z menggunakan Bubble Sort.
- **Searching:** sistem mencari alat berdasarkan kode menggunakan Linear Search.
- **Keluar:** sistem berhenti ketika pengguna memilih menu 5.

## 6. Pseudocode

### 6.1 Struktur Data

```text
STRUCT Alat
    nama       : STRING
    kode       : STRING
    merek      : STRING
    tanggal    : STRING
    berikutnya : STRING
    status     : STRING
END STRUCT
```

### 6.2 Tambah Data

```text
PROCEDURE tambahData(jumlah, data)
    INPUT data[jumlah].nama
    INPUT data[jumlah].kode
    INPUT data[jumlah].merek
    INPUT data[jumlah].tanggal
    INPUT data[jumlah].berikutnya
    INPUT data[jumlah].status
    TAMPILKAN "Data berhasil ditambahkan!"
END PROCEDURE
```

### 6.3 Tampilkan Data

```text
PROCEDURE tampilData(jumlah, data)
    UNTUK i = 0 SAMPAI jumlah - 1
        TAMPILKAN data[i].nama
        TAMPILKAN data[i].kode
        TAMPILKAN data[i].merek
        TAMPILKAN data[i].tanggal
        TAMPILKAN data[i].berikutnya
        TAMPILKAN data[i].status
    SELESAI
END PROCEDURE
```

### 6.4 Sorting Data (Bubble Sort)

```text
PROCEDURE sortingData(jumlah, data)
    UNTUK i = 0 SAMPAI jumlah - 2
        UNTUK j = 0 SAMPAI jumlah - i - 2
            JIKA data[j].nama > data[j + 1].nama
                TUKAR data[j] DENGAN data[j + 1]
            AKHIR JIKA
        SELESAI
    SELESAI
END PROCEDURE
```

### 6.5 Searching Data (Linear Search)

```text
FUNCTION cariData(jumlah, data, kodeCari)
    UNTUK i = 0 SAMPAI jumlah - 1
        JIKA data[i].kode = kodeCari
            KEMBALIKAN i
        AKHIR JIKA
    SELESAI

    KEMBALIKAN -1
END FUNCTION
```

### 6.6 Program Utama

```text
ALGORITMA Sistem_Pencatatan_Kalibrasi
    jumlah = 0

    ULANGI
        TAMPILKAN menu:
            1. Tambah Data
            2. Tampilkan Data
            3. Sorting Data
            4. Searching Data
            5. Keluar

        INPUT pilihan

        JIKA pilihan = 1
            JIKA jumlah < 50
                PANGGIL tambahData(jumlah, data)
                jumlah = jumlah + 1
            JIKA TIDAK
                TAMPILKAN "Kapasitas data sudah penuh!"
            AKHIR JIKA

        JIKA TIDAK JIKA pilihan = 2
            JIKA jumlah > 0
                PANGGIL tampilData(jumlah, data)
            JIKA TIDAK
                TAMPILKAN "Belum ada data alat ukur!"
            AKHIR JIKA

        JIKA TIDAK JIKA pilihan = 3
            JIKA jumlah > 0
                PANGGIL sortingData(jumlah, data)
                PANGGIL tampilData(jumlah, data)
            JIKA TIDAK
                TAMPILKAN "Belum ada data untuk diurutkan!"
            AKHIR JIKA

        JIKA TIDAK JIKA pilihan = 4
            JIKA jumlah > 0
                INPUT kodeCari
                hasil = PANGGIL cariData(jumlah, data, kodeCari)

                JIKA hasil != -1
                    TAMPILKAN data[hasil]
                JIKA TIDAK
                    TAMPILKAN "Data alat tidak ditemukan!"
                AKHIR JIKA
            JIKA TIDAK
                TAMPILKAN "Belum ada data alat ukur!"
            AKHIR JIKA

        JIKA TIDAK JIKA pilihan = 5
            TAMPILKAN "Terima kasih telah menggunakan program!"

        JIKA TIDAK
            TAMPILKAN "Pilihan tidak tersedia!"
        AKHIR JIKA

    SAMPAI pilihan = 5
END ALGORITMA
```

## 7. Penutup

Rancangan ini menjadi gambaran dasar pengembangan Sistem Pencatatan Kalibrasi Alat Ukur. Program menerapkan struktur data, array, fungsi, percabangan, perulangan, Bubble Sort, dan Linear Search sesuai implementasi dalam bahasa C.
