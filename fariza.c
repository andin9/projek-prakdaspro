 // Deklarasi Variabel dan Tipe Data utama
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
