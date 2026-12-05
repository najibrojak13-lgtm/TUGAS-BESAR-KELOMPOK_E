#include "../../Bonus/header/bonus.h"

// ================= 103012500358 =================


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
