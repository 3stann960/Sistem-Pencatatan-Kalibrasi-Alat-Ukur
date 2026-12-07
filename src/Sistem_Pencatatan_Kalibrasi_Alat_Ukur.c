#include <stdio.h>
#include <string.h>

struct Alat {
    char nama[50];
    char kode[20];
    char merek[30];
    char tanggal[20];
    char berikutnya[20];
    char status[30];
};

// Fungsi menambahkan data
void tambahData(int jumlah, struct Alat data[]) {
    printf("\n=== TAMBAH DATA ALAT UKUR ===\n");

    printf("Nama alat              : ");
    scanf(" %49[^\n]", data[jumlah].nama);

    printf("Kode alat              : ");
    scanf(" %19[^\n]", data[jumlah].kode);

    printf("Merek alat             : ");
    scanf(" %29[^\n]", data[jumlah].merek);

    printf("Tanggal kalibrasi      : ");
    scanf(" %19[^\n]", data[jumlah].tanggal);

    printf("Kalibrasi berikutnya   : ");
    scanf(" %19[^\n]", data[jumlah].berikutnya);

    printf("Status kalibrasi       : ");
    scanf(" %29[^\n]", data[jumlah].status);

    printf("\nData berhasil ditambahkan!\n");
}

// Fungsi menampilkan data
void tampilData(int jumlah, struct Alat data[]) {
    int i;

    printf("\n=== DATA KALIBRASI ALAT UKUR ===\n");

    for(i = 0; i < jumlah; i++) {
        printf("\nData ke-%d\n", i + 1);
        printf("Nama alat            : %s\n", data[i].nama);
        printf("Kode alat            : %s\n", data[i].kode);
        printf("Merek                : %s\n", data[i].merek);
        printf("Tanggal kalibrasi    : %s\n", data[i].tanggal);
        printf("Kalibrasi berikutnya : %s\n", data[i].berikutnya);
        printf("Status               : %s\n", data[i].status);
    }
}

// Fungsi sorting menggunakan Bubble Sort
void sortingData(int jumlah, struct Alat data[]) {
    int i, j;
    struct Alat sementara;

    for(i = 0; i < jumlah - 1; i++) {
        for(j = 0; j < jumlah - i - 1; j++) {
            if(strcmp(data[j].nama, data[j + 1].nama) > 0) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan nama A-Z!\n");
}

// Fungsi searching menggunakan Linear Search
int cariData(int jumlah, struct Alat data[], char kodeCari[]) {
    int i;

    for(i = 0; i < jumlah; i++) {
        if(strcmp(data[i].kode, kodeCari) == 0) {
            return i;
        }
    }

    return -1;
}

int main() {
    struct Alat data[50];
    int jumlah = 0, pilihan, hasil;
    char kodeCari[20];

    do {
        printf("\n=== SISTEM PENCATATAN KALIBRASI ALAT UKUR ===\n");
        printf("1. Tambah Data Alat\n");
        printf("2. Tampilkan Data Alat\n");
        printf("3. Sorting Data (Nama A-Z)\n");
        printf("4. Searching Data (Kode Alat)\n");
        printf("5. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        if(pilihan == 1) {
            if(jumlah < 50) {
                tambahData(jumlah, data);
                jumlah++;
            } else {
                printf("\nKapasitas data sudah penuh!\n");
            }
        }

        else if(pilihan == 2) {
            if(jumlah > 0)
                tampilData(jumlah, data);
            else
                printf("\nBelum ada data alat ukur!\n");
        }

        else if(pilihan == 3) {
            if(jumlah > 0) {
                sortingData(jumlah, data);
                tampilData(jumlah, data);
            } else {
                printf("\nBelum ada data untuk diurutkan!\n");
            }
        }

        else if(pilihan == 4) {
            if(jumlah > 0) {
                printf("\nMasukkan kode alat yang dicari: ");
                scanf(" %19[^\n]", kodeCari);

                hasil = cariData(jumlah, data, kodeCari);

                if(hasil != -1) {
                    printf("\nData alat ditemukan!\n");
                    printf("Nama alat            : %s\n", data[hasil].nama);
                    printf("Kode alat            : %s\n", data[hasil].kode);
                    printf("Merek                : %s\n", data[hasil].merek);
                    printf("Tanggal kalibrasi    : %s\n", data[hasil].tanggal);
                    printf("Kalibrasi berikutnya : %s\n", data[hasil].berikutnya);
                    printf("Status               : %s\n", data[hasil].status);
                } else {
                    printf("\nData alat tidak ditemukan!\n");
                }
            } else {
                printf("\nBelum ada data alat ukur!\n");
            }
        }

        else if(pilihan == 5) {
            printf("\nTerima kasih telah menggunakan program!\n");
        }

        else {
            printf("\nPilihan tidak tersedia!\n");
        }

    } while(pilihan != 5);

    return 0;
}