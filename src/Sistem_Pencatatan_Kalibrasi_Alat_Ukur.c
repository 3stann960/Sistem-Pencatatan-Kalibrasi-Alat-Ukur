#include <stdio.h>

void tambahData(int jumlah, char nama[][50], char kode[][20],
                char merek[][30], char tanggal[][20],
                char berikutnya[][20], char status[][30]) {

    printf("\n TAMBAH DATA ALAT UKUR \n");

    printf("Nama alat ukur       : ");
    scanf(" %[^\n]", nama[jumlah]);

    printf("Kode alat            : ");
    scanf(" %[^\n]", kode[jumlah]);

    printf("Merek alat           : ");
    scanf(" %[^\n]", merek[jumlah]);

    printf("Tanggal kalibrasi    : ");
    scanf(" %[^\n]", tanggal[jumlah]);

    printf("Kalibrasi berikutnya : ");
    scanf(" %[^\n]", berikutnya[jumlah]);

    printf("Status kalibrasi     : ");
    scanf(" %[^\n]", status[jumlah]);

    printf("\nData berhasil ditambahkan!\n");
}

void tampilData(int jumlah, char nama[][50], char kode[][20],
                char merek[][30], char tanggal[][20],
                char berikutnya[][20], char status[][30]) {

    int i;

    printf("\n=== DATA KALIBRASI ALAT UKUR ===\n");

    for(i = 0; i < jumlah; i++) {
        printf("\nData ke-%d\n", i + 1);
        printf("Nama alat           : %s\n", nama[i]);
        printf("Kode alat           : %s\n", kode[i]);
        printf("Merek               : %s\n", merek[i]);
        printf("Tanggal kalibrasi   : %s\n", tanggal[i]);
        printf("Kalibrasi berikutnya: %s\n", berikutnya[i]);
        printf("Status              : %s\n", status[i]);
    }
}

int main() {

    int pilihan, jumlah = 0;

    char nama[20][50];
    char kode[20][20];
    char merek[20][30];
    char tanggal[20][20];
    char berikutnya[20][20];
    char status[20][30];

    do {
        printf("    SISTEM KALIBRASI ALAT UKUR\n");
        printf("1. Tambah Data Alat\n");
        printf("2. Tampilkan Data Alat\n");
        printf("3. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        if(pilihan == 1) {
            if(jumlah < 20) {
                tambahData(jumlah, nama, kode, merek,
                           tanggal, berikutnya, status);
                jumlah++;
            } else {
                printf("\nData sudah mencapai batas maksimal!\n");
            }
        }

        else if(pilihan == 2) {
            if(jumlah > 0) {
                tampilData(jumlah, nama, kode, merek,
                           tanggal, berikutnya, status);
            } else {
                printf("\nBelum ada data alat ukur!\n");
            }
        }

        else if(pilihan == 3) {
            printf("\nTerima kasih telah menggunakan program!\n");
        }

        else {
            printf("\nPilihan tidak tersedia!\n");
        }

    } while(pilihan != 3);

    return 0;
}
