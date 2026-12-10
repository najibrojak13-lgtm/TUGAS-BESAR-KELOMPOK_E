#include "../../Khusus/header/khusus.h"
#include <cstdlib>
#include <ctime>

// ================= 103012500358 =================

void catatAtauUpdateSesiStreaming(BSTSesi &T, ListStreamer LS, ListGame LG,
                                   string idSesi, string idStreamer, string idGame,
                                   string tanggalStreaming, int durasi,
                                   int jumlahPenonton, int jumlahPenayangan,
                                   double pendapatan) {
    if (findStreamer(LS, idStreamer) == NULL) {
        cout << "Streamer dengan ID " << idStreamer << " tidak ditemukan." << endl;
        return;
    }
    if (findGame(LG, idGame) == NULL) {
        cout << "Game dengan ID " << idGame << " tidak ditemukan." << endl;
        return;
    }

    adrNodeSesi target = findNodeSesi(T, idSesi);
    if (target != NULL) {
        target->info.idStreamer = idStreamer;
        target->info.idGame = idGame;
        target->info.tanggalStreaming = tanggalStreaming;
        target->info.durasi = durasi;
        target->info.jumlahPenonton = jumlahPenonton;
        target->info.jumlahPenayangan = jumlahPenayangan;
        target->info.pendapatan = pendapatan;
        cout << "Sesi " << idSesi << " berhasil diperbarui." << endl;
    } else {
        infotypeSesi baru = {idSesi, idStreamer, idGame, tanggalStreaming,
                             durasi, jumlahPenonton, jumlahPenayangan, pendapatan};
        insertNodeSesi(T, alokasiSesi(baru));
        cout << "Sesi baru " << idSesi << " berhasil dicatat." << endl;
    }
}

void simpanSesiKeBSTUnikAcak(BSTSesi &T, infotypeSesi dataSesi) {
    if (findNodeSesi(T, dataSesi.idSesi) != NULL) {
        cout << "ID sesi " << dataSesi.idSesi << " sudah ada (duplikat dibatalkan)." << endl;
        return;
    }

    adrNodeSesi P = alokasiSesi(dataSesi);
    if (isEmptySesi(T)) {
        T.root = P;
        cout << "Sesi " << dataSesi.idSesi << " disimpan sebagai root BST." << endl;
        return;
    }

    static bool seeded = false;
    if (!seeded) {
        srand(static_cast<unsigned int>(time(NULL)));
        seeded = true;
    }

    adrNodeSesi cur = T.root;
    while (true) {
        int arah = rand() % 2; // 0 = kiri, 1 = kanan
        if (arah == 0) {
            if (cur->left == NULL) {
                cur->left = P;
                break;
            }
            cur = cur->left;
        } else {
            if (cur->right == NULL) {
                cur->right = P;
                break;
            }
            cur = cur->right;
        }
    }
    cout << "Sesi " << dataSesi.idSesi << " berhasil disimpan secara unik & acak ke BST." << endl;
}

// ================= 103012530069 =================

void akumulasiStreamerBST(adrNodeSesi root, string idStreamer, int &totalPenonton, double &totalPendapatan) {
    if (root != NULL) {
        if (root->info.idStreamer == idStreamer) {
            totalPenonton += root->info.jumlahPenonton;
            totalPendapatan += root->info.pendapatan;
        }
        akumulasiStreamerBST(root->left, idStreamer, totalPenonton, totalPendapatan);
        akumulasiStreamerBST(root->right, idStreamer, totalPenonton, totalPendapatan);
    }
}

void tampilStreamerPenontonDanPendapatanTerbanyak(BSTSesi T, ListStreamer LS) {
    if (isEmptySesi(T) || LS.first == NULL) {
        cout << "Data BST sesi atau daftar streamer masih kosong." << endl;
        return;
    }

    adrStreamer p = LS.first;
    adrStreamer streamerPenontonMax = NULL;
    int maxPenonton = -1;

    adrStreamer streamerPendapatanMax = NULL;
    double maxPendapatan = -1.0;

    while (p != NULL) {
        int totPenonton = 0;
        double totPendapatan = 0.0;
        akumulasiStreamerBST(T.root, p->info.idStreamer, totPenonton, totPendapatan);

        if (streamerPenontonMax == NULL || totPenonton > maxPenonton) {
            maxPenonton = totPenonton;
            streamerPenontonMax = p;
        }
        if (streamerPendapatanMax == NULL || totPendapatan > maxPendapatan) {
            maxPendapatan = totPendapatan;
            streamerPendapatanMax = p;
        }
        p = p->next;
    }

    if (streamerPenontonMax != NULL) {
        cout << "Streamer Penonton Terbanyak  : " << streamerPenontonMax->info.namaStreamer
             << " (" << maxPenonton << " penonton)" << endl;
    }
    if (streamerPendapatanMax != NULL) {
        cout << "Streamer Pendapatan Terbanyak: " << streamerPendapatanMax->info.namaStreamer
             << " (Rp" << maxPendapatan << ")" << endl;
    }
}

double totalPendapatanSesiBST(adrNodeSesi root) {
    if (root == NULL) {
        return 0.0;
    }
    return root->info.pendapatan + totalPendapatanSesiBST(root->left) + totalPendapatanSesiBST(root->right);
}

void tampilPendapatanAplikasi5Persen(BSTSesi T) {
    double totalKotor = totalPendapatanSesiBST(T.root);
    double potongan5Persen = totalKotor * 0.05;
    cout << "Total Pendapatan Aplikasi (potongan 5%): Rp" << potongan5Persen << endl;
}
