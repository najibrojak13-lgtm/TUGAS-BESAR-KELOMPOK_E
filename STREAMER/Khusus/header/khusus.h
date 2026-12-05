#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include <iostream>
#include <string>
#include "../../MLL-02/header/streamer.h"
#include "../../MLL-02/header/game.h"
#include "../../MLL-02/header/aktivitas.h"
#include "../../BST/header/sesi_streaming.h"

using namespace std;

// --- 103012500358 (2 fungsi khusus) ---
void catatAtauUpdateSesiStreaming(BSTSesi &T, ListStreamer LS, ListGame LG,
                                   string idSesi, string idStreamer, string idGame,
                                   string tanggalStreaming, int durasi,
                                   int jumlahPenonton, int jumlahPenayangan,
                                   double pendapatan);
void simpanSesiKeBSTUnikAcak(BSTSesi &T, infotypeSesi dataSesi);

// --- 103012530069 (2 fungsi khusus) ---
void tampilStreamerPenontonDanPendapatanTerbanyak(BSTSesi T, ListStreamer LS);
void tampilPendapatanAplikasi5Persen(BSTSesi T);

#endif // KHUSUS_H_INCLUDED
