#include "../../header/game.h"

void createListGame(ListGame &L) {
    L.first = NULL;
    L.last = NULL;
}

bool isEmptyGame(ListGame L) {
    return (L.first == NULL && L.last == NULL);
}

adrGame alokasiGame(infotypeGame x) {
    adrGame p = new ElmGame;
    p->info = x;
    p->next = NULL;
    p->prev = NULL;
    return p;
}

void dealokasiGame(adrGame &p) {
    delete p;
    p = NULL;
}

void insertFirstGame(ListGame &L, adrGame p) {
    if (isEmptyGame(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}