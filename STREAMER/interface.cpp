#include "interface.h"
#include "Khusus/header/khusus.h"
#include "Bonus/header/bonus.h"
#include <cstdlib>
#include <iostream>

using namespace std;

void menu(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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
                menuFiturUmum(LS, LG, LA, T);
                break;
            case 2:
                menuFiturKhusus(LS, LG, LA, T);
                break;
            case 3:
                menuFiturBonus(LS, LG, LA, T);
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
                system("pause");
                break;
        }
    }
}

void menuFiturUmum(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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
                menuFiturUmumStreamer(LS, LG, LA, T);
                break;
            case 2:
                menuFiturUmumGame(LS, LG, LA, T);
                break;
            case 3:
                menuFiturUmumAktivitas(LS, LG, LA, T);
                break;
            case 4:
                menuFiturUmumSesi(LS, LG, LA, T);
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
                system("pause");
                break;
        }
    }
}

void menuFiturUmumStreamer(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)LG; (void)LA; (void)T;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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

        if (pilih == 1 || pilih == 2 || pilih == 3) {
            infotypeStreamer s;
            cout << "ID Streamer     : "; cin >> s.idStreamer;
            cout << "Nama Streamer   : "; cin >> s.namaStreamer;
            cout << "Platform        : "; cin >> s.platform;
            cout << "Jumlah Follower : "; cin >> s.jumlahFollower;
            adrStreamer p = alokasiStreamer(s);

            if (pilih == 1) {
                insertFirstStreamer(LS, p);
            } else if (pilih == 2) {
                string idPrec;
                cout << "ID Streamer Prec: "; cin >> idPrec;
                adrStreamer prec = findStreamer(LS, idPrec);
                if (prec != NULL) {
                    insertAfterStreamer(LS, prec, p);
                } else {
                    cout << "Prec tidak ditemukan." << endl;
                    dealokasiStreamer(p);
                }
            } else {
                insertLastStreamer(LS, p);
            }
            system("pause");
        } else if (pilih == 4) {
            adrStreamer dihapus = NULL;
            deleteFirstStreamer(LS, dihapus);
            if (dihapus != NULL) {
                cout << "Menghapus streamer: " << dihapus->info.namaStreamer << endl;
                dealokasiStreamer(dihapus);
            } else {
                cout << "List streamer kosong." << endl;
            }
            system("pause");
        } else if (pilih == 5) {
            string idPrec;
            cout << "ID Streamer Prec: "; cin >> idPrec;
            adrStreamer prec = findStreamer(LS, idPrec);
            if (prec != NULL && prec->next != NULL) {
                string idTarget = prec->next->info.idStreamer;
                adrStreamer dihapus = NULL;
                deleteStreamerByID(LS, idTarget, dihapus);
                if (dihapus != NULL) dealokasiStreamer(dihapus);
                cout << "Streamer setelah " << idPrec << " dihapus." << endl;
            } else {
                cout << "Tidak ada elemen setelah " << idPrec << "." << endl;
            }
            system("pause");
        } else if (pilih == 6) {
            adrStreamer dihapus = NULL;
            deleteLastStreamer(LS, dihapus);
            if (dihapus != NULL) {
                cout << "Menghapus streamer: " << dihapus->info.namaStreamer << endl;
                dealokasiStreamer(dihapus);
            } else {
                cout << "List streamer kosong." << endl;
            }
            system("pause");
        } else if (pilih == 7) {
            string idCari;
            cout << "Masukkan ID Streamer: "; cin >> idCari;
            adrStreamer ketemu = findStreamer(LS, idCari);
            if (ketemu != NULL) {
                cout << "[" << ketemu->info.idStreamer << "] " << ketemu->info.namaStreamer
                     << " | " << ketemu->info.platform << " | Follower: " << ketemu->info.jumlahFollower << endl;
            } else {
                cout << "Streamer tidak ditemukan." << endl;
            }
            system("pause");
        } else if (pilih == 8) {
            printAllStreamer(LS);
            system("pause");
        }
    }
}

void menuFiturUmumGame(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)LS; (void)LA; (void)T;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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

        if (pilih == 1 || pilih == 2 || pilih == 3) {
            infotypeGame g;
            cout << "ID Game    : "; cin >> g.idGame;
            cout << "Judul Game : "; cin >> g.judulGame;
            cout << "Genre      : "; cin >> g.genre;
            cout << "Rating     : "; cin >> g.rating;
            adrGame p = alokasiGame(g);

            if (pilih == 1) {
                insertFirstGame(LG, p);
            } else if (pilih == 2) {
                string idPrec;
                cout << "ID Game Prec: "; cin >> idPrec;
                adrGame prec = findGame(LG, idPrec);
                if (prec != NULL) {
                    p->next = prec->next;
                    p->prev = prec;
                    if (prec->next != NULL) prec->next->prev = p;
                    else LG.last = p;
                    prec->next = p;
                } else {
                    cout << "Prec tidak ditemukan." << endl;
                    dealokasiGame(p);
                }
            } else {
                insertLastGame(LG, p);
            }
            system("pause");
        } else if (pilih == 4 && !isEmptyGame(LG)) {
            adrGame target = LG.first;
            adrGame dihapus = NULL;
            deleteGameByID(LG, target->info.idGame, dihapus);
            if (dihapus != NULL) dealokasiGame(dihapus);
            system("pause");
        } else if (pilih == 5) {
            string idPrec;
            cout << "ID Game Prec: "; cin >> idPrec;
            adrGame prec = findGame(LG, idPrec);
            if (prec != NULL && prec->next != NULL) {
                adrGame dihapus = NULL;
                deleteGameByID(LG, prec->next->info.idGame, dihapus);
                if (dihapus != NULL) dealokasiGame(dihapus);
            } else {
                cout << "Tidak ada elemen setelah " << idPrec << "." << endl;
            }
            system("pause");
        } else if (pilih == 6 && !isEmptyGame(LG)) {
            adrGame target = LG.last;
            adrGame dihapus = NULL;
            deleteGameByID(LG, target->info.idGame, dihapus);
            if (dihapus != NULL) dealokasiGame(dihapus);
            system("pause");
        } else if (pilih == 7) {
            string idCari;
            cout << "Masukkan ID Game: "; cin >> idCari;
            adrGame ketemu = findGame(LG, idCari);
            if (ketemu != NULL) {
                cout << "[" << ketemu->info.idGame << "] " << ketemu->info.judulGame
                     << " | " << ketemu->info.genre << " | Rating: " << ketemu->info.rating << endl;
            } else {
                cout << "Game tidak ditemukan." << endl;
            }
            system("pause");
        } else if (pilih == 8) {
            printAllGame(LG);
            system("pause");
        }
    }
}

void menuFiturUmumAktivitas(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)T;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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

        if (pilih == 1) {
            string idS, idG;
            cout << "ID Streamer : "; cin >> idS;
            cout << "ID Game     : "; cin >> idG;
            adrStreamer ps = findStreamer(LS, idS);
            adrGame pg = findGame(LG, idG);
            if (ps == NULL || pg == NULL) {
                cout << "Streamer atau Game tidak ditemukan." << endl;
            } else {
                infotypeAktivitas a = inputAktivitas();
                a.parentStreamer = ps;
                a.childGame = pg;
                insertLastAktivitas(LA, alokasiAktivitas(a));
                cout << "Relasi aktivitas berhasil ditambahkan." << endl;
            }
            system("pause");
        } else if (pilih == 2) {
            string tgl;
            cout << "Tanggal aktivitas yang dihapus: "; cin >> tgl;
            adrAktivitas target = findElmAktivitas(LA, tgl);
            if (target == NULL) {
                cout << "Aktivitas tidak ditemukan." << endl;
            } else {
                adrAktivitas dihapus = NULL;
                if (target == LA.first) deleteFirstAktivitas(LA, dihapus);
                else if (target == LA.last) deleteLastAktivitas(LA, dihapus);
                else deleteAfterAktivitas(LA, target->prev, dihapus);
                if (dihapus != NULL) dealokasiAktivitas(dihapus);
                cout << "Aktivitas berhasil dihapus." << endl;
            }
            system("pause");
        } else if (pilih == 3) {
            string tgl;
            cout << "Cari tanggal aktivitas: "; cin >> tgl;
            adrAktivitas ketemu = findElmAktivitas(LA, tgl);
            if (ketemu != NULL) {
                cout << "Tanggal: " << ketemu->info.tanggal
                     << " | Status: " << ketemu->info.status
                     << " | Tingkatan: " << ketemu->info.tingkatan << endl;
            } else {
                cout << "Aktivitas tidak ditemukan." << endl;
            }
            system("pause");
        } else if (pilih == 4) {
            printInfoAktivitas(LA);
            system("pause");
        }
    }
}

void menuFiturUmumSesi(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)LS; (void)LG; (void)LA;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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

        if (pilih == 1) {
            infotypeSesi x = inputSesiStreaming();
            insertNodeSesi(T, alokasiSesi(x));
            system("pause");
        } else if (pilih == 2) {
            string idHapus;
            cout << "ID Sesi yang dihapus: "; cin >> idHapus;
            deleteByIdSesi(T, idHapus);
            system("pause");
        } else if (pilih == 3) {
            string idCari;
            cout << "ID Sesi yang dicari: "; cin >> idCari;
            adrNodeSesi ketemu = findNodeSesi(T, idCari);
            if (ketemu != NULL) {
                cout << "Ditemukan sesi " << ketemu->info.idSesi
                     << " (" << ketemu->info.tanggalStreaming << ")" << endl;
            } else {
                cout << "Sesi tidak ditemukan." << endl;
            }
            system("pause");
        } else if (pilih == 4) {
            printInOrderSesi(T);
            system("pause");
        } else if (pilih == 5) {
            printPreOrderSesi(T);
            system("pause");
        } else if (pilih == 6) {
            printPostOrderSesi(T);
            system("pause");
        } else if (pilih == 7) {
            adrNodeSesi minN = minNodeSesi(T);
            adrNodeSesi maxN = maxNodeSesi(T);
            cout << "Min ID Sesi : " << (minN ? minN->info.idSesi : "-") << endl;
            cout << "Max ID Sesi : " << (maxN ? maxN->info.idSesi : "-") << endl;
            cout << "Tinggi BST  : " << heightBSTSesi(T) << endl;
            cout << "Jumlah Node : " << countNodeSesi(T) << endl;
            system("pause");
        }
    }
}

void menuFiturKhusus(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)LA;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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
                break;
            }
            case 3:
                tampilStreamerPenontonDanPendapatanTerbanyak(T, LS);
                system("pause");
                break;
            case 4:
                tampilPendapatanAplikasi5Persen(T);
                system("pause");
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
                system("pause");
                break;
        }
    }
}

void menuFiturBonus(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T) {
    (void)LA;
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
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
                tampilGamePenontonPalingSedikit(T, LG);
                system("pause");
                break;
            case 2:
                tampilStreamerAktivitasTerbanyak(T, LS);
                system("pause");
                break;
            case 3:
                tampilRekapPerformaStreaming(T, LS, LG);
                tampilRataRataDanRingkasanSesi(T);
                system("pause");
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
                system("pause");
                break;
        }
    }
}
