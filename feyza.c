//Function menampilkan daftar film dan harga tiket
void tampilkanFilm(struct Film film[], int jumlah) {

    printf("\n========== DAFTAR FILM ==========\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %-15s Rp%d\n",
               i + 1, film[i].nama, film[i].harga);
    }
}
//Function menampilkan daftar film dan harga tiket
void tampilkanJadwal(char jadwal[][20], int jumlah) {

    printf("\n========== JADWAL TAYANG ==========\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s\n", i + 1, jadwal[i]);
    }
}
//Function menghitung total pembayaran dan diskon 10% (>= 4 tiket)
int hitungTotal(int jumlahTiket, int harga) {

    int total = jumlahTiket * harga;

    // Diskon 10% jika membeli minimal 4 tiket
    if (jumlahTiket >= 4) {

        printf("\nSelamat! Anda mendapatkan diskon 10%%.\n");

        total = total - (total * 10 / 100);
    }

    return total;
}
