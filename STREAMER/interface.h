#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include "MLL-02/header/streamer.h"
#include "MLL-02/header/game.h"
#include "MLL-02/header/aktivitas.h"
#include "BST/header/sesi_streaming.h"

void menu(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturUmum(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturUmumStreamer(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturUmumGame(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturUmumAktivitas(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturUmumSesi(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturKhusus(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);
void menuFiturBonus(ListStreamer &LS, ListGame &LG, ListAktivitas &LA, BSTSesi &T);

#endif // INTERFACE_H_INCLUDED
