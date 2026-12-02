// // ==========================================
// // MATERI: LOOPING & ALUR UTAMA
// // PENANGGUNG JAWAB: Andin
// // ==========================================

// // [TUGAS ANDIN] Looping do-while untuk mengulang transaksi pemesanan
// do {

//     // ... (bagian tampilan menu, pilihan film, jadwal, jumlah tiket, dan denah kursi) ...

//     // [TUGAS ANDIN] Looping for & while untuk memilih serta mengecek kursi
//     for (int i = 0; i < jumlahTiket; i++) {

//         int valid = 0;

//         while (valid == 0) {

//             int nomor;
//             int sama = 0;

//             printf("Pilih kursi ke-%d: ", i + 1);
//             scanf("%d", &nomor);

//             // Cek nomor kursi & ketersediaan
//             if (nomor < 1 || nomor > 30) {

//                 printf("Nomor kursi tidak tersedia!\n");
//                 continue;
//             }

//             if (kursiTerpesan[pilihanFilm - 1]
//                              [pilihanJadwal - 1][nomor - 1] == 1) {

//                 printf("Kursi sudah terisi! Pilih kursi lain.\n");
//                 continue;
//             }

//             // [TUGAS ANDIN] Looping cek kursi kembar yang sudah dipilih sendiri
//             for (int j = 0; j < i; j++) {

//                 if (kursi[j] == nomor) {
//                     sama = 1;
//                     break;
//                 }
//             }

//             if (sama == 1) {

//                 printf("Kursi sudah Anda pilih!\n");

//             } else {

//                 kursi[i] = nomor;
//                 valid = 1;

//             }
//         }
//     }

//     // ... (bagian hitung total biaya) ...

//     // [TUGAS ANDIN & PARIJA] Looping & percabangan validasi uang pembayaran
//     do {

//         printf("Masukkan uang pembayaran: Rp");
//         scanf("%d", &pembayaran);

//         if (pembayaran < totalBiaya) {

//             printf("Uang pembayaran kurang!\n");

//         }

//     } while (pembayaran < totalBiaya);

//     // ... (bagian update kursiTerpesan, cetakStruk, tampilkanDenah, simpanData) ...

//     // [TUGAS ANDIN] Tanya ulang pemesanan untuk kondisi loop do-while
//     printf("\nApakah ingin memesan lagi? (Y/N): ");
//     scanf(" %c", &ulang);

// } while (ulang == 'Y' || ulang == 'y');