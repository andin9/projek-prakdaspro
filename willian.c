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