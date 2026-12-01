#include <stdio.h>
#include <string.h>

// ==========================================
// RINGKASAN PEMBAGIAN 8 MATERI (5 ANGGOTA)
// 1. Parija  : Variabel & Tipe Data + Percabangan (if-else / switch)
// 2. Willian : Array + File Handling (simpanData)
// 3. Feyza   : Function (tampilkanFilm, tampilkanJadwal, hitungTotal)
// 4. Rehan   : Struct + Pointer (cetakStruk)
// 5. Andin   : Looping + Alur Utama (main) & Git main
// ==========================================

// ==========================================
// MATERI: STRUCT
// PENANGGUNG JAWAB: Rehan
// ==========================================

// [TUGAS REHAN] Mendefinisikan struct Film untuk menyimpan nama dan harga tiket
struct Film {
    char nama[30];
    int harga;
};

// ==========================================
// MATERI: FUNCTION
// PENANGGUNG JAWAB: Feyza
// ==========================================

// [TUGAS FEYZA] Function menampilkan daftar film dan harga tiket
void tampilkanFilm(struct Film film[], int jumlah) {

    printf("\n========== DAFTAR FILM ==========\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %-15s Rp%d\n",
               i + 1, film[i].nama, film[i].harga);
    }
}

// [TUGAS FEYZA] Function menampilkan jadwal tayang film
void tampilkanJadwal(char jadwal[][20], int jumlah) {

    printf("\n========== JADWAL TAYANG ==========\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s\n", i + 1, jadwal[i]);
    }
}

// ==========================================
// MATERI: ARRAY (DENAH KURSI 3D)
// PENANGGUNG JAWAB: Willian
// ==========================================

// [TUGAS WILLIAN] Menampilkan denah kursi bioskop dari array 3D kursiTerpesan
void tampilkanDenah(int kursiTerpesan[3][3][30],
                    int film, int jadwal) {

    printf("\n====================================\n");
    printf("           DENAH BIOSKOP\n");
    printf("====================================\n");
    printf("          [ LAYAR BIOSKOP ]\n\n");

    // Menampilkan 30 kursi dalam 5 baris
    for (int i = 0; i < 30; i++) {

        // Memeriksa apakah kursi sudah terisi
        if (kursiTerpesan[film][jadwal][i] == 1) {

            printf("[XX] ");

        } else {

            printf("[%02d] ", i + 1);

        }

        // Pindah baris setiap 6 kursi
        if ((i + 1) % 6 == 0) {
            printf("\n");
        }
    }

    printf("\nKeterangan:\n");
    printf("[XX] = Kursi sudah terisi\n");
    printf("[01] = Kursi masih kosong\n");

    printf("====================================\n");
}

// ==========================================
// MATERI: FUNCTION (PERHITUNGAN & DISKON)
// PENANGGUNG JAWAB: Feyza
// ==========================================

// [TUGAS FEYZA] Function menghitung total pembayaran dan diskon 10% (>= 4 tiket)
int hitungTotal(int jumlahTiket, int harga) {

    int total = jumlahTiket * harga;

    // Diskon 10% jika membeli minimal 4 tiket
    if (jumlahTiket >= 4) {

        printf("\nSelamat! Anda mendapatkan diskon 10%%.\n");

        total = total - (total * 10 / 100);
    }

    return total;
}

// ==========================================
// MATERI: POINTER (AKSES DATA STRUCT)
// PENANGGUNG JAWAB: Rehan
// ==========================================

// [TUGAS REHAN] Menampilkan struk pemesanan menggunakan pointer struct Film
void cetakStruk(struct Film *film, char jadwal[],
                int jumlahTiket, int kursi[],
                int total, int pembayaran) {

    printf("\n====================================\n");
    printf("          STRUK PEMESANAN\n");
    printf("====================================\n");

    // Mengakses data struct menggunakan pointer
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

    printf("====================================\n");
    printf("       PEMESANAN BERHASIL!\n");
    printf("====================================\n");
}

// ==========================================
// MATERI: FILE HANDLING
// PENANGGUNG JAWAB: Willian
// ==========================================

// [TUGAS WILLIAN] Menyimpan riwayat pemesanan ke file riwayat_pemesanan.txt
void simpanData(struct Film film, char jadwal[],
                int jumlahTiket, int kursi[], int total) {

    FILE *file;

    // Membuka file dalam mode append
    file = fopen("riwayat_pemesanan.txt", "a");

    if (file == NULL) {

        printf("Gagal menyimpan data!\n");
        return;
    }

    // Menulis data pemesanan ke file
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

    // Menutup file setelah selesai
    fclose(file);

    printf("\nRiwayat pemesanan berhasil disimpan!\n");
}

// ==========================================
// PROGRAM UTAMA
// KOORDINATOR ALUR & LOOPING: Andin
// ==========================================

int main() {

    // [TUGAS REHAN] Inisialisasi array struct daftar film dan harga tiket
    struct Film film[3] = {
        {"Avatar", 50000},
        {"Avengers", 45000},
        {"Spiderman", 40000}
    };

    // [TUGAS WILLIAN] Inisialisasi array jadwal tayang & array status kursi 3D
    char jadwal[3][20] = {
        "12:00 WIB",
        "15:00 WIB",
        "19:00 WIB"
    };

    // 0 = Kosong, 1 = Sudah dipesan
    int kursiTerpesan[3][3][30] = {0};

    // Contoh kursi yang sudah terisi sebelumnya (Avatar, 12:00 WIB)
    kursiTerpesan[0][0][1] = 1;
    kursiTerpesan[0][0][4] = 1;
    kursiTerpesan[0][0][8] = 1;
    kursiTerpesan[0][0][13] = 1;
    kursiTerpesan[0][0][19] = 1;

    // [TUGAS PARIJA] Deklarasi variabel dan tipe data utama
    int pilihanFilm, pilihanJadwal;
    int jumlahTiket, hargaSatuan;
    int totalBiaya, pembayaran;

    // [TUGAS WILLIAN] Array penampung nomor kursi pilihan user
    int kursi[10];

    // [TUGAS PARIJA] Variabel karakter untuk konfirmasi ulang
    char ulang;

    // [TUGAS ANDIN] Looping do-while untuk mengulang transaksi pemesanan
    do {

        printf("\n====================================\n");
        printf("      PROGRAM PEMESANAN TIKET\n");
        printf("                BIOSKOP\n");
        printf("====================================\n");

        // [TUGAS FEYZA] Pemanggilan function tampilkanFilm
        tampilkanFilm(film, 3);

        printf("\nPilih film (1-3): ");
        scanf("%d", &pilihanFilm);

        // [TUGAS PARIJA] Percabangan switch-case untuk pemilihan film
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

        // [TUGAS FEYZA] Pemanggilan function tampilkanJadwal
        tampilkanJadwal(jadwal, 3);

        printf("\nPilih jadwal (1-3): ");
        scanf("%d", &pilihanJadwal);

        // [TUGAS PARIJA] Percabangan if-else untuk validasi jadwal & jumlah tiket
        if (pilihanJadwal < 1 || pilihanJadwal > 3) {

            printf("Jadwal tidak valid!\n");
            continue;
        }

        printf("\nMasukkan jumlah tiket (1-10): ");
        scanf("%d", &jumlahTiket);

        if (jumlahTiket < 1 || jumlahTiket > 10) {

            printf("Jumlah tiket tidak valid!\n");
            continue;
        }

        // ==================================
        // PROSES PEMILIHAN KURSI
        // ==================================

        printf("\n========== PILIH KURSI ==========\n");

        // [TUGAS WILLIAN] Pemanggilan function tampilkanDenah
        tampilkanDenah(
            kursiTerpesan,
            pilihanFilm - 1,
            pilihanJadwal - 1
        );

        // [TUGAS ANDIN] Looping for & while untuk memilih serta mengecek kursi
        for (int i = 0; i < jumlahTiket; i++) {

            int valid = 0;

            while (valid == 0) {

                int nomor;
                int sama = 0;

                printf("Pilih kursi ke-%d: ", i + 1);
                scanf("%d", &nomor);

                // [TUGAS PARIJA] Percabangan cek nomor kursi & ketersediaan
                if (nomor < 1 || nomor > 30) {

                    printf("Nomor kursi tidak tersedia!\n");
                    continue;
                }

                if (kursiTerpesan[pilihanFilm - 1]
                                 [pilihanJadwal - 1][nomor - 1] == 1) {

                    printf("Kursi sudah terisi! Pilih kursi lain.\n");
                    continue;
                }

                // [TUGAS ANDIN] Looping cek kursi kembar yang sudah dipilih sendiri
                for (int j = 0; j < i; j++) {

                    if (kursi[j] == nomor) {
                        sama = 1;
                        break;
                    }
                }

                if (sama == 1) {

                    printf("Kursi sudah Anda pilih!\n");

                } else {

                    kursi[i] = nomor;
                    valid = 1;

                }
            }
        }

        // ==================================
        // PROSES PEMBAYARAN
        // ==================================

        hargaSatuan = film[pilihanFilm - 1].harga;

        // [TUGAS FEYZA] Pemanggilan function hitungTotal
        totalBiaya = hitungTotal(jumlahTiket, hargaSatuan);

        printf("\nTotal pembayaran: Rp%d\n", totalBiaya);

        // [TUGAS ANDIN & PARIJA] Looping & percabangan validasi uang pembayaran
        do {

            printf("Masukkan uang pembayaran: Rp");
            scanf("%d", &pembayaran);

            if (pembayaran < totalBiaya) {

                printf("Uang pembayaran kurang!\n");

            }

        } while (pembayaran < totalBiaya);

        // ==================================
        // MENYIMPAN STATUS KURSI & STRUK
        // ==================================

        // [TUGAS WILLIAN] Update status array kursiTerpesan menjadi terisi (1)
        for (int i = 0; i < jumlahTiket; i++) {

            kursiTerpesan[pilihanFilm - 1]
                         [pilihanJadwal - 1][kursi[i] - 1] = 1;
        }

        // [TUGAS REHAN] Pemanggilan function cetakStruk menggunakan pointer struct
        cetakStruk(
            &film[pilihanFilm - 1],
            jadwal[pilihanJadwal - 1],
            jumlahTiket,
            kursi,
            totalBiaya,
            pembayaran
        );

        // [TUGAS WILLIAN] Menampilkan denah kursi terbaru setelah pemesanan
        printf("\nDENAH KURSI SETELAH PEMESANAN:\n");

        tampilkanDenah(
            kursiTerpesan,
            pilihanFilm - 1,
            pilihanJadwal - 1
        );

        // [TUGAS WILLIAN] Pemanggilan function simpanData ke file teks
        simpanData(
            film[pilihanFilm - 1],
            jadwal[pilihanJadwal - 1],
            jumlahTiket,
            kursi,
            totalBiaya
        );

        // [TUGAS ANDIN] Tanya ulang pemesanan untuk kondisi loop do-while
        printf("\nApakah ingin memesan lagi? (Y/N): ");
        scanf(" %c", &ulang);

    } while (ulang == 'Y' || ulang == 'y');

    printf("\n====================================\n");
    printf("Terima kasih telah memesan tiket!\n");
    printf("Selamat menikmati film Anda.\n");
    printf("====================================\n");

    return 0;
}