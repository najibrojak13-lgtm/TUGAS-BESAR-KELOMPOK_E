#include "../../header/streamer.h"

void createListStreamer(ListStreamer &L) {
    L.first = NULL;
    L.last = NULL;
}

bool isEmptyStreamer(ListStreamer L) {
    return (L.first == NULL && L.last == NULL);
}

adrStreamer alokasiStreamer(infotypeStreamer x) {
    adrStreamer p = new ElmStreamer;
    p->info = x;
    p->next = NULL;
    p->prev = NULL;
    return p;
}

void dealokasiStreamer(adrStreamer &p) {
    delete p;
    p = NULL;
}

void insertFirstStreamer(ListStreamer &L, adrStreamer p) {
    if (isEmptyStreamer(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}

void insertLastStreamer(ListStreamer &L, adrStreamer p) {
    if (isEmptyStreamer(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}
