void tampilkanDenah(int kursiTerpesan[3][3][30],
                    int film, int jadwal) {

    printf("\n====================================\n");
    printf("           DENAH BIOSKOP\n");
    printf("====================================\n");
    printf("          [ LAYAR BIOSKOP ]\n\n");

    for (int i = 0; i < 30; i++) {

        if (kursiTerpesan[film][jadwal][i] == 1) {
            printf("[XX] ");
        } else {
            printf("[%02d] ", i + 1);
        }

        if ((i + 1) % 6 == 0) {
            printf("\n");
        }
    }

    printf("\nKeterangan:\n");
    printf("[XX] = Kursi sudah terisi\n");
    printf("[01] = Kursi masih kosong\n");
    printf("====================================\n");
}

void simpanData(struct Film film, char jadwal[],
                int jumlahTiket, int kursi[], int total) {

    FILE *file;

    file = fopen("riwayat_pemesanan.txt", "a");

    if (file == NULL) {
        printf("Gagal menyimpan data!\n");
        return;
    }

    fprintf(file, "========== PEMESANAN ==========\n");
    fprintf(file, "Film: %s\n", film.nama);
    fprintf(file, "Jadwal: %s\n", jadwal);
    fprintf(file, "Jumlah Tiket: %d\n", jumlahTiket);

    fprintf(file, "Nomor Kursi: ");

    for (int i = 0; i < jumlahTiket; i++) {
        fprintf(file, "%02d ", kursi[i]);
    }

    fprintf(file, "\nTotal Pembayaran: Rp%d\n", total);
    fprintf(file, "================================\n\n");

    fclose(file);

    printf("\nRiwayat pemesanan berhasil disimpan!\n");
}

char jadwal[3][20] = {
    "12:00 WIB",
    "15:00 WIB",
    "19:00 WIB"
};

int kursiTerpesan[3][3][30] = {0};

// Contoh kursi yang sudah terisi sebelummnyaa agit config --global user.name "Nama Kamu"
kursiTerpesan[0][0][1] = 1;
kursiTerpesan[0][0][4] = 1;
kursiTerpesan[0][0][8] = 1;
kursiTerpesan[0][0][13] = 1;
kursiTerpesan[0][0][19] = 1;

int kursi[10];

tampilkanDenah(
    kursiTerpesan,
    pilihanFilm - 1,
    pilihanJadwal - 1
);

for (int i = 0; i < jumlahTiket; i++) {
    kursiTerpesan[pilihanFilm - 1]
                 [pilihanJadwal - 1][kursi[i] - 1] = 1;
}

simpanData(
    film[pilihanFilm - 1],
    jadwal[pilihanJadwal - 1],
    jumlahTiket,
    kursi,
    totalBiaya
);