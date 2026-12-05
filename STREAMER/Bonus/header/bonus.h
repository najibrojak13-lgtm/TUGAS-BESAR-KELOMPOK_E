#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED

#include <iostream>
#include <string>
#include "../../MLL-02/header/streamer.h"
#include "../../MLL-02/header/game.h"
#include "../../MLL-02/header/aktivitas.h"
#include "../../BST/header/sesi_streaming.h"
#include "../../Khusus/header/khusus.h"

using namespace std;

// --- 103012500358 ---
void tampilGamePenontonPalingSedikit(BSTSesi T, ListGame LG);
void tampilStreamerAktivitasTerbanyak(BSTSesi T, ListStreamer LS);

// --- 103012530069 ---
void tampilRekapPerformaStreaming(BSTSesi T, ListStreamer LS, ListGame LG);
void tampilRataRataDanRingkasanSesi(BSTSesi T);

#endif // BONUS_H_INCLUDED
