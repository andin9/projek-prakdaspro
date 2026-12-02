//feyza = fitur 2
void tampil_denah(int idx_film, int idx_jadwal, struct Film *film_aktif) {
    printf("\n--- Denah Kursi (%s) ---\n", film_aktif->nama);
    printf("       [ LAYAR BIOSKOP ]\n\n");

    for (int i = 0; i < MAX_KURSI; i++) {
        int *status = &kursi_terpesan[idx_film][idx_jadwal][i];
        if (*status == 1) {
            printf("[XX] ");
        } else {
            printf("[%02d] ", i + 1);
        }

        if ((i + 1) % 6 == 0) {
            printf("\n");
        }
    }
    printf("\n[XX] = Terisi | [01]-[30] = Kosong\n");
}

//feyza = fitur 2
int pilih_kursi(int idx_film, int idx_jadwal, struct Film *film_aktif) {
    int input, nomor, kembar, sah;

    do {
        printf("\nJumlah tiket (1-10) : ");
        input = scanf("%d", &jumlah_tiket);
        bersihkan();

        if (input != 1 || jumlah_tiket < 1 || jumlah_tiket > MAX_TIKET) {
            printf("%5s Masukkan angka 1 sampai 10 !\n", "[!]");
            input = 0;
        }
    } while (input != 1);

    tampil_denah(idx_film, idx_jadwal, film_aktif);

    for (int i = 0; i < jumlah_tiket; i++) {
        sah = 0;
        do {
            printf("Pilih kursi ke-%d    : ", i + 1);
            input = scanf("%d", &nomor);
            bersihkan();

            if (input != 1 || nomor < 1 || nomor > MAX_KURSI) {
                printf("%5s Nomor kursi harus 1 - %d !\n", "[!]", MAX_KURSI);
            } else if (kursi_terpesan[idx_film][idx_jadwal][nomor - 1] == 1) {
                printf("%5s Kursi [%02d] sudah terisi !\n", "[!]", nomor);
            } else {
                kembar = 0;
                for (int j = 0; j < i; j++) {
                    if (*(kursi_pilihan + j) == nomor) {
                        kembar = 1;
                    }
                }

                if (kembar == 1) {
                    printf("%5s Kursi [%02d] sudah dipilih !\n", "[!]", nomor);
                } else {
                    *(kursi_pilihan + i) = nomor;
                    sah = 1;
                }
            }
        } while (sah == 0);
    }

    FILE *fp = fopen("riwayat_pemesanan.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "[feyza = fitur 2] %s | %d tiket | Kursi: ", film_aktif->nama, jumlah_tiket);
        for (int i = 0; i < jumlah_tiket; i++) {
            fprintf(fp, "%02d ", *(kursi_pilihan + i));
        }
        fprintf(fp, "\n");
        fclose(fp);
    }

    return jumlah_tiket;
}