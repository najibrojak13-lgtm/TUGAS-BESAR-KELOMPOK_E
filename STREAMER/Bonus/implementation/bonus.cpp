#include "../../Bonus/header/bonus.h"
#include <iostream>

using namespace std;

// ================= Helper 103012500358 =================

void hitungStatGame(adrNodeSesi root, string idGame, int &jumlahSesi, int &totalPenonton) {
    if (root != NULL) {
        if (root->info.idGame == idGame) {
            jumlahSesi++;
            totalPenonton += root->info.jumlahPenonton;
        }
        hitungStatGame(root->left, idGame, jumlahSesi, totalPenonton);
        hitungStatGame(root->right, idGame, jumlahSesi, totalPenonton);
    }
}

int hitungSesiStreamer(adrNodeSesi root, string idStreamer) {
    if (root == NULL) {
        return 0;
    }
    int hitung = (root->info.idStreamer == idStreamer) ? 1 : 0;
    return hitung + hitungSesiStreamer(root->left, idStreamer) + hitungSesiStreamer(root->right, idStreamer);
}

// ================= 103012500358 =================

void tampilGamePenontonPalingSedikit(BSTSesi T, ListGame LG) {
    if (isEmptySesi(T)) {
        cout << "Data sesi streaming kosong." << endl;
        return;
    }
    if (isEmptyGame(LG)) {
        cout << "Data game kosong." << endl;
        return;
    }
    bool ada = false;
    int minPenonton = 0;
    adrGame p = LG.first;
    while (p != NULL) {
        int jumlahSesi = 0;
        int totalPenonton = 0;
        hitungStatGame(T.root, p->info.idGame, jumlahSesi, totalPenonton);
        if (jumlahSesi > 0) {
            if (!ada || totalPenonton < minPenonton) {
                minPenonton = totalPenonton;
                ada = true;
            }
        }
        p = p->next;
    }

    if (!ada) {
        cout << "Belum ada game yang pernah di-streaming." << endl;
        return;
    }
    cout << "Game dengan total penonton paling sedikit:" << endl;
    p = LG.first;
    while (p != NULL) {
        int jumlahSesi = 0;
        int totalPenonton = 0;
        hitungStatGame(T.root, p->info.idGame, jumlahSesi, totalPenonton);
        if (jumlahSesi > 0 && totalPenonton == minPenonton) {
            cout << "[" << p->info.idGame << "] " << p->info.judulGame
                 << " | Genre: " << p->info.genre
                 << " | Rating: " << p->info.rating
                 << " | Jumlah Sesi: " << jumlahSesi
                 << " | Total Penonton: " << totalPenonton << endl;
        }
        p = p->next;
    }
}

void tampilStreamerAktivitasTerbanyak(BSTSesi T, ListStreamer LS) {
    if (isEmptySesi(T)) {
        cout << "Data sesi streaming kosong." << endl;
        return;
    }
    if (isEmptyStreamer(LS)) {
        cout << "Data streamer kosong." << endl;
        return;
    }
    int maxSesi = 0;
    adrStreamer p = LS.first;
    while (p != NULL) {
        int jumlahSesi = hitungSesiStreamer(T.root, p->info.idStreamer);
        if (jumlahSesi > maxSesi) {
            maxSesi = jumlahSesi;
        }
        p = p->next;
    }

    if (maxSesi == 0) {
        cout << "Belum ada streamer yang memiliki sesi streaming." << endl;
        return;
    }
    cout << "Streamer dengan aktivitas streaming terbanyak:" << endl;
    p = LS.first;
    while (p != NULL) {
        int jumlahSesi = hitungSesiStreamer(T.root, p->info.idStreamer);
        if (jumlahSesi == maxSesi) {
            cout << "[" << p->info.idStreamer << "] " << p->info.namaStreamer
                 << " | Platform: " << p->info.platform
                 << " | Follower: " << p->info.jumlahFollower
                 << " | Jumlah Sesi: " << jumlahSesi << endl;
        }
        p = p->next;
    }
}

// ================= 103012530069 =================

void rekapStatistikSesiBST(adrNodeSesi root, int &totalSesi, int &totalDurasi, int &totalPenonton, double &totalPendapatan) {
    if (root != NULL) {
        totalSesi++;
        totalDurasi += root->info.durasi;
        totalPenonton += root->info.jumlahPenonton;
        totalPendapatan += root->info.pendapatan;
        rekapStatistikSesiBST(root->left, totalSesi, totalDurasi, totalPenonton, totalPendapatan);
        rekapStatistikSesiBST(root->right, totalSesi, totalDurasi, totalPenonton, totalPendapatan);
    }
}

void tampilRekapPerformaStreaming(BSTSesi T, ListStreamer LS, ListGame LG) {
    int totalSesi = 0;
    int totalDurasi = 0;
    int totalPenonton = 0;
    double totalPendapatan = 0.0;

    rekapStatistikSesiBST(T.root, totalSesi, totalDurasi, totalPenonton, totalPendapatan);
    double potongan5Persen = totalPendapatan * 0.05;

    cout << "=== REKAP PERFORMA STREAMING (SWATCH.COM) ===" << endl;
    cout << "Total Sesi Streaming      : " << totalSesi << endl;
    cout << "Total Durasi Streaming    : " << totalDurasi << endl;
    cout << "Total Penonton            : " << totalPenonton << endl;
    cout << "Total Pendapatan Kotor    : Rp" << totalPendapatan << endl;
    cout << "Potongan Aplikasi (5%)    : Rp" << potongan5Persen << endl;
    cout << "Tinggi BST Sesi           : " << heightBSTSesi(T) << endl;

    tampilStreamerPenontonDanPendapatanTerbanyak(T, LS);
    tampilGamePenontonPalingSedikit(T, LG);
    tampilStreamerAktivitasTerbanyak(T, LS);
}

void tampilRataRataDanRingkasanSesi(BSTSesi T) {
    int totalSesi = 0;
    int totalDurasi = 0;
    int totalPenonton = 0;
    double totalPendapatan = 0.0;

    rekapStatistikSesiBST(T.root, totalSesi, totalDurasi, totalPenonton, totalPendapatan);
    if (totalSesi == 0) {
        cout << "Belum ada sesi streaming untuk dihitung rata-ratanya." << endl;
        return;
    }

    double rataDurasi = (double)totalDurasi / totalSesi;
    double rataPenonton = (double)totalPenonton / totalSesi;
    double rataPendapatan = totalPendapatan / totalSesi;

    cout << "=== RATA-RATA PER SESI STREAMING ===" << endl;
    cout << "Rata-rata Durasi     : " << rataDurasi << endl;
    cout << "Rata-rata Penonton   : " << rataPenonton << endl;
    cout << "Rata-rata Pendapatan : Rp" << rataPendapatan << endl;
}
