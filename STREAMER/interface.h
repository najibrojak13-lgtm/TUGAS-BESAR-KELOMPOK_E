#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include "MLL-02/header/streamer.h"
#include "MLL-02/header/game.h"
#include "BST/header/sesi_streaming.h"

void menu(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturUmum(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturUmumStreamer(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturUmumGame(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturUmumAktivitas(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturUmumSesi(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturKhusus(ListStreamer &LS, ListGame &LG, BSTSesi &T);
void menuFiturBonus(ListStreamer &LS, ListGame &LG, BSTSesi &T);

#endif // INTERFACE_H_INCLUDED
