#include <stdio.h>

#define MAX_FILM 3
#define MAX_JADWAL 3
#define MAX_KURSI 30
#define MAX_TIKET 10

struct Film {
    char nama[30];
    int harga;
};

struct Film daftar_film[MAX_FILM] = {
    {"Avatar", 50000},
    {"Avengers", 45000},
    {"Spiderman", 40000}
};

char jadwal[MAX_JADWAL][20] = {
    "12:00 WIB",
    "15:00 WIB",
    "19:00 WIB"
};

int kursi_terpesan[MAX_FILM][MAX_JADWAL][MAX_KURSI];
int kursi_pilihan[MAX_TIKET];

int pilihan_film = 0;
int pilihan_jadwal = 0;
int jumlah_tiket = 0;
int total_biaya = 0;
int uang_bayar = 0;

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

// Fariza = Fitur 3
int pilih_film_jadwal() {
    int input;

    printf("\n--- Daftar Film ---\n");

    for (int i = 0; i < MAX_FILM; i++) {
        printf("%d. %s | Rp%d\n",
               i + 1,
               daftar_film[i].nama,
               daftar_film[i].harga);
    }

    // Memilih film
    do {
        printf("\nPilih film (1-3): ");
        input = scanf("%d", &pilihan_film);
        bersihkan();

        if (input != 1 || pilihan_film < 1 || pilihan_film > MAX_FILM) {
            printf("Pilihan salah! Masukkan angka 1-3.\n");
            input = 0;
        }
    } while (input != 1);

    // Menampilkan film yang dipilih
    switch (pilihan_film) {
        case 1:
            printf("\nFilm dipilih: Avatar\n");
            break;

        case 2:
            printf("\nFilm dipilih: Avengers\n");
            break;

        case 3:
            printf("\nFilm dipilih: Spiderman\n");
            break;

        default:
            printf("\nKode film tidak tersedia!\n");
            break;
    }

    // Menampilkan jadwal
    printf("\n--- Jadwal Tayang ---\n");

    for (int i = 0; i < MAX_JADWAL; i++) {
        printf("%d. %s\n", i + 1, jadwal[i]);
    }

    // Memilih jadwal
    do {
        printf("\nPilih jadwal (1-3): ");
        input = scanf("%d", &pilihan_jadwal);
        bersihkan();

        if (input != 1 || pilihan_jadwal < 1 || pilihan_jadwal > MAX_JADWAL) {
            printf("Pilihan salah! Masukkan angka 1-3.\n");
            input = 0;
        }
    } while (input != 1);

    // Menyimpan riwayat pemesanan
    FILE *fp = fopen("riwayat_pemesanan.txt", "a");

    if (fp != NULL) {
        fprintf(fp, "Film: %s | Jadwal: %s\n",
                daftar_film[pilihan_film - 1].nama,
                jadwal[pilihan_jadwal - 1]);

        fclose(fp);
    }

    return pilihan_film;
}

//raihan = fitur 5
int hitung_dan_bayar(struct Film *film_aktif) {
    int total = jumlah_tiket * film_aktif->harga;
    int input, bayar_sementara;

    if (jumlah_tiket >= 4) {
        int potongan = (total * 10) / 100;
        total = total - potongan;
        printf("\n%5s Diskon 10%% (hemat Rp%d)\n", "[OK]", potongan);
    } else {
        printf("\n%5s Harga normal\n", "[i]");
    }

    total_biaya = total;
    printf("Total bayar         : Rp%d\n", total_biaya);

    do {
        printf("Uang dibayar        : Rp");
        input = scanf("%d", &bayar_sementara);
        bersihkan();

        if (input != 1 || bayar_sementara <= 0) {
            printf("%5s Masukkan angka lebih dari 0 !\n", "[!]");
            input = 0;
        } else if (bayar_sementara < total_biaya) {
            printf("%5s Uang kurang !\n", "[!]");
            input = 0;
        }
    } while (input != 1);

    uang_bayar = bayar_sementara;

    FILE *fp = fopen("riwayat_pemesanan.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "[raihan = fitur 5] Total: Rp%d | Bayar: Rp%d\n", total_biaya, uang_bayar);
        fclose(fp);
    }

    return uang_bayar;
}

//willian = fitur 4
void struk_dan_simpan(struct Film *film_aktif, int idx_film, int idx_jadwal) {
    if (uang_bayar < total_biaya) {
        printf("%5s Pembayaran belum cukup !\n", "[!]");
        return;
    }

    int kembalian = uang_bayar - total_biaya;

    for (int i = 0; i < jumlah_tiket; i++) {
        int no = *(kursi_pilihan + i);
        kursi_terpesan[idx_film][idx_jadwal][no - 1] = 1;
    }

    printf("\n========== STRUK PEMESANAN ==========\n");
    printf("Film         : %s\n", film_aktif->nama);
    printf("Jadwal       : %s\n", jadwal[idx_jadwal]);
    printf("Jumlah Tiket : %d\n", jumlah_tiket);
    printf("Nomor Kursi  : ");
    for (int i = 0; i < jumlah_tiket; i++) {
        printf("%02d ", *(kursi_pilihan + i));
    }
    printf("\nTotal Biaya  : Rp%d\n", total_biaya);
    printf("Pembayaran   : Rp%d\n", uang_bayar);
    printf("Kembalian    : Rp%d\n", kembalian);
    printf("=====================================\n");

    FILE *fp = fopen("riwayat_pemesanan.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "[willian = fitur 4] TRANSAKSI BERHASIL | Film: %s | Jadwal: %s | Total: Rp%d | Bayar: Rp%d | Kembali: Rp%d | Kursi: ",
                film_aktif->nama, jadwal[idx_jadwal], total_biaya, uang_bayar, kembalian);
        for (int i = 0; i < jumlah_tiket; i++) {
            fprintf(fp, "%02d ", *(kursi_pilihan + i));
        }
        fprintf(fp, "\n");
        fclose(fp);
        printf("%5s Tersimpan ke riwayat_pemesanan.txt\n\n", "[OK]");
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

int main() {
    siapkan_data();

    do {
        pilihan_film = pilih_film_jadwal();
        jumlah_tiket = pilih_kursi(pilihan_film - 1, pilihan_jadwal - 1, &daftar_film[pilihan_film - 1]);
        uang_bayar = hitung_dan_bayar(&daftar_film[pilihan_film - 1]);
        struk_dan_simpan(&daftar_film[pilihan_film - 1], pilihan_film - 1, pilihan_jadwal - 1);
    } while (pesan_lagi() == 1);

    printf("\nTerima kasih!\n");
    return 0;
}