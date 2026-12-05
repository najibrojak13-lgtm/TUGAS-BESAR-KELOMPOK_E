#include "interface.h"
#include "../../Khusus/header/khusus.h"

void menu(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Fitur Umum                              ||" << endl;
    cout << "|| 2. Fitur Khusus                            ||" << endl;
    cout << "|| 3. Fitur Bonus                             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Exit                                    ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmum(LS, LG, T);
            break;
        case 2:
            menuFiturKhusus(LS, LG, T);
            break;
        case 3:
            menuFiturBonus(LS, LG, T);
            break;
        case 0:
            break;
        default:
            menu(LS, LG, T);
    }
}

void menuFiturUmum(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||                  Fitur Umum                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Streamer (Parent)                       ||" << endl;
    cout << "|| 2. Game (Child)                            ||" << endl;
    cout << "|| 3. Aktivitas Game (Relasi MLL)             ||" << endl;
    cout << "|| 4. Sesi Streaming (BST)                    ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 2:
            menuFiturUmumGame(LS, LG, T);
            break;
        case 3:
            menuFiturUmumAktivitas(LS, LG, T);
            break;
        case 4:
            menuFiturUmumSesi(LS, LG, T);
            break;
        case 0:
            menu(LS, LG, T);
            break;
        default:
            menuFiturUmum(LS, LG, T);
    }
}

void menuFiturUmumStreamer(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu streamer ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||           Fitur Umum Streamer              ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Streamer (first)                 ||" << endl;
    cout << "|| 2. Tambah Streamer (after)                 ||" << endl;
    cout << "|| 3. Tambah Streamer (last)                  ||" << endl;
    cout << "|| 4. Hapus Streamer (first)                  ||" << endl;
    cout << "|| 5. Hapus Streamer (after)                  ||" << endl;
    cout << "|| 6. Hapus Streamer (last)                   ||" << endl;
    cout << "|| 7. Cari Streamer (ID Streamer)             ||" << endl;
    cout << "|| 8. Tampilkan Seluruh Data Streamer         ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 2:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 3:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 4:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 5:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 6:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 7:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 8:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumStreamer(LS, LG, T);
            break;
        case 0:
            menuFiturUmum(LS, LG, T);
            break;
        default:
            menuFiturUmumStreamer(LS, LG, T);
    }
}

void menuFiturUmumGame(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu game ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||              Fitur Umum Game               ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Game (first)                     ||" << endl;
    cout << "|| 2. Tambah Game (after)                     ||" << endl;
    cout << "|| 3. Tambah Game (last)                      ||" << endl;
    cout << "|| 4. Hapus Game (first)                      ||" << endl;
    cout << "|| 5. Hapus Game (after)                      ||" << endl;
    cout << "|| 6. Hapus Game (last)                       ||" << endl;
    cout << "|| 7. Cari Game (ID Game)                     ||" << endl;
    cout << "|| 8. Tampilkan Seluruh Data Game             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumGame(LS, LG, T);
            break;
        case 0:
            menuFiturUmum(LS, LG, T);
            break;
        default:
            menuFiturUmumGame(LS, LG, T);
    }
}

void menuFiturUmumAktivitas(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu aktivitas game (relasi MLL) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||         Fitur Umum Aktivitas Game          ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Relasi Aktivitas (Streamer-Game) ||" << endl;
    cout << "|| 2. Hapus Relasi Aktivitas                  ||" << endl;
    cout << "|| 3. Cari Relasi Aktivitas                   ||" << endl;
    cout << "|| 4. Tampilkan Seluruh Aktivitas Game        ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
        case 2:
        case 3:
        case 4:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumAktivitas(LS, LG, T);
            break;
        case 0:
            menuFiturUmum(LS, LG, T);
            break;
        default:
            menuFiturUmumAktivitas(LS, LG, T);
    }
}

void menuFiturUmumSesi(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu sesi streaming (BST) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||         Fitur Umum Sesi Streaming (BST)    ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Sesi Streaming                   ||" << endl;
    cout << "|| 2. Hapus Sesi Streaming                    ||" << endl;
    cout << "|| 3. Cari Sesi Streaming (ID Sesi)           ||" << endl;
    cout << "|| 4. Tampilkan Traversal (In-Order)          ||" << endl;
    cout << "|| 5. Tampilkan Traversal (Pre-Order)         ||" << endl;
    cout << "|| 6. Tampilkan Traversal (Post-Order)        ||" << endl;
    cout << "|| 7. Tampilkan Min, Max, Tinggi, & Jml Node  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            // tambahkan codemu disini
            // =================================
            menuFiturUmumSesi(LS, LG, T);
            break;
        case 0:
            menuFiturUmum(LS, LG, T);
            break;
        default:
            menuFiturUmumSesi(LS, LG, T);
    }
}

void menuFiturKhusus(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||                 Fitur Khusus               ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Catat / Update Sesi Streaming           ||" << endl;
    cout << "|| 2. Simpan Sesi ke BST (Unik dan Acak)      ||" << endl;
    cout << "|| 3. Tampilkan Streamer Penonton &           ||" << endl;
    cout << "||    Pendapatan Terbanyak                    ||" << endl;
    cout << "|| 4. Tampilkan Pendapatan Aplikasi (5%)      ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1: {
            string idSesi, idStreamer, idGame, tanggalStreaming;
            int durasi, jumlahPenonton, jumlahPenayangan;
            double pendapatan;

            cout << "ID Sesi            : "; cin >> idSesi;
            cout << "ID Streamer        : "; cin >> idStreamer;
            cout << "ID Game            : "; cin >> idGame;
            cout << "Tanggal Streaming  : "; cin >> tanggalStreaming;
            cout << "Durasi (menit)     : "; cin >> durasi;
            cout << "Jumlah Penonton    : "; cin >> jumlahPenonton;
            cout << "Jumlah Penayangan  : "; cin >> jumlahPenayangan;
            cout << "Pendapatan         : "; cin >> pendapatan;

            catatAtauUpdateSesiStreaming(T, LS, LG, idSesi, idStreamer, idGame,
                                          tanggalStreaming, durasi, jumlahPenonton,
                                          jumlahPenayangan, pendapatan);
            system("pause");
            menuFiturKhusus(LS, LG, T);
            break;
        }
        case 2: {
            infotypeSesi dataSesi;
            cout << "ID Sesi            : "; cin >> dataSesi.idSesi;
            cout << "ID Streamer        : "; cin >> dataSesi.idStreamer;
            cout << "ID Game            : "; cin >> dataSesi.idGame;
            cout << "Tanggal Streaming  : "; cin >> dataSesi.tanggalStreaming;
            cout << "Durasi (menit)     : "; cin >> dataSesi.durasi;
            cout << "Jumlah Penonton    : "; cin >> dataSesi.jumlahPenonton;
            cout << "Jumlah Penayangan  : "; cin >> dataSesi.jumlahPenayangan;
            cout << "Pendapatan         : "; cin >> dataSesi.pendapatan;

            simpanSesiKeBSTUnikAcak(T, dataSesi);
            system("pause");
            menuFiturKhusus(LS, LG, T);
            break;
        }
        case 3:
            tampilStreamerPenontonDanPendapatanTerbanyak(T, LS);
            system("pause");
            menuFiturKhusus(LS, LG, T);
            break;
        case 4:
            tampilPendapatanAplikasi5Persen(T);
            system("pause");
            menuFiturKhusus(LS, LG, T);
            break;
        case 0:
            menu(LS, LG, T);
            break;
        default:
            menuFiturKhusus(LS, LG, T);
    }
}

void menuFiturBonus(ListStreamer &LS, ListGame &LG, BSTSesi &T)
/* I.S. list streamer, list game, dan BST sesi terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Pengelolaan Aktivitas Streaming (Swatch)  ||" << endl;
    cout << "||                 Fitur Bonus                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tampilkan Game dengan Penonton Paling   ||" << endl;
    cout << "||    Sedikit                                 ||" << endl;
    cout << "|| 2. Tampilkan Streamer dengan Aktivitas     ||" << endl;
    cout << "||    Streaming Terbanyak                     ||" << endl;
    cout << "|| 3. Tampilkan Rekap Performa Streaming      ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;
    switch (pilih) {
        case 1:
        case 2:
        case 3:
            // tambahkan codemu disini
            // =================================
            menuFiturBonus(LS, LG, T);
            break;
        case 0:
            menu(LS, LG, T);
            break;
        default:
            menuFiturBonus(LS, LG, T);
    }
}
