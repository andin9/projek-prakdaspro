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
} // Deklarasi Variabel dan Tipe Data utama
int pilihanFilm, pilihanJadwal;
int jumlahTiket, hargaSatuan;
int totalBiaya, pembayaran;

// Variabel Karakter untuk konfirmasi ulang
char ulang;

// Percabangan Switch-Case untuk pemilihan film
switch (pilihanFilm) {

    case 1:
        printf("Anda memilih Avatar.\n");
        break;

    case 2:
        printf("Anda memilih Avengers.\n");
        break;

    case 3:
        printf("Anda memilih Spiderman.\n");
        break;

    default:
        printf("Pilihan film tidak valid!\n");
        continue;
}

// Percabangan if else untuk validasi jadwal dan jumlah tiket
if (pilihanJadwal < 1 || pilihanJadwal > 3) {

    printf("Jadwal tidak valid!\n");
    continue;
}

if (jumlahTiket < 1 || jumlahTiket > 10) {

    printf("Jumlah tiket tidak valid!\n");
    continue;
}

// Percabangan cek nomor kursi dan ketersediaan kursi
if (nomor < 1 || nomor > 30) {

    printf("Nomor kursi tidak tersedia!\n");
    continue;
}

if (kursiTerpesan[pilihanFilm - 1]
                 [pilihanJadwal - 1][nomor - 1] == 1) {

    printf("Kursi sudah terisi! Pilih kursi lain.\n");
    continue;
}
