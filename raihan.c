// [TUGAS REHAN] Mendefiniisikan struct Film untuk menyimpan nama dan harga tiket
struct Film {
    char nama[30];
    int harga;
};
    struct Film film[3] = {
        {"Avatar", 50000},
        {"Avengers", 45000},
        {"Spiderman", 40000}
    };
void cetakStruk(struct Film *film, char jadwal[],
                int jumlahTiket, int kursi[],
                int total, int pembayaran) {

    printf("\n====================================\n");
    printf("          STRUK PEMESANAN\n");
    printf("====================================\n");

    printf("Film           : %s\n", film->nama);
    printf("Jadwal         : %s\n", jadwal);

    printf("Jumlah Tiket   : %d\n", jumlahTiket);

    printf("Nomor Kursi    : ");

    for (int i = 0; i < jumlahTiket; i++) {
        printf("%02d ", kursi[i]);
    }

    printf("\nTotal Biaya    : Rp%d\n", total);
    printf("Pembayaran     : Rp%d\n", pembayaran);
    printf("Kembalian      : Rp%d\n", pembayaran - total);

  // [TUGAS REHAN] Pemanggilan function cetakStruk menggunakan pointer struct
        cetakStruk(
            &film[pilihanFilm - 1],
            jadwal[pilihanJadwal - 1],
            jumlahTiket,
            kursi,
            totalBiaya,
            pembayaran
        );
