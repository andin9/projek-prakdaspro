//andin = fitur 1
void bersihkan() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

//andin = fitur 1
void siapkan_data() {
    int *ptr = &kursi_terpesan[0][0][0];

    for (int i = 0; i < MAX_FILM * MAX_JADWAL * MAX_KURSI; i++) {
        *(ptr + i) = 0;
    }

    // contoh kursi awal yang sudah terisi
    kursi_terpesan[0][0][1] = 1;
    kursi_terpesan[0][0][4] = 1;

    FILE *fp = fopen("riwayat_pemesanan.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "[andin = fitur 1] Persiapan data bioskop siap.\n");
        fclose(fp);
    }

    if (daftar_film[0].harga > 0) {
        printf("\n====================================\n");
        printf("     PROGRAM PEMESANAN TIKET BIOSKOP\n");
        printf("====================================\n");
    }
}

//andin = fitur 1
int pesan_lagi() {
    char lagi;
    int hasil;

    do {
        printf("Pesan lagi [Y/T]    : ");
        hasil = scanf(" %c", &lagi);
        bersihkan();

        if (hasil == EOF) {
            return 0;
        }

        if (hasil != 1 || (lagi != 'y' && lagi != 'Y' && lagi != 't' && lagi != 'T')) {
            printf("%5s Masukkan Y atau T saja !\n", "[!]");
            hasil = 0;
        }
    } while (hasil != 1);

    if (lagi == 'y' || lagi == 'Y') {
        return 1;
    }
    return 0;
}