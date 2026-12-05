#include "../../Khusus/header/khusus.h"

// ================= 103012500358 =================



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
