#ifndef SESISTREAMINGBST_H_INCLUDED
#define SESISTREAMINGBST_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

struct SesiStreaming
{
    string idSesi;
    string idStreamer;
    string idGame;
    string tanggalStreaming;
    int durasi;            // dalam menit atau detik sesuai kebutuhan
    int jumlahPenonton;
    int jumlahPenayangan;
    double pendapatan;
};

typedef SesiStreaming infotypeSesi;         
typedef struct nodeSesi *adrNodeSesi;       

struct nodeSesi
{
    infotypeSesi info;
    adrNodeSesi left;
    adrNodeSesi right;
};

struct BSTSesi
{
    adrNodeSesi root;
};

bool isEmptySesi(BSTSesi T);
void createBSTSesi(BSTSesi &T);
adrNodeSesi alokasiSesi(infotypeSesi x);
void dealokasiSesi(adrNodeSesi &P);
adrNodeSesi findNodeSesi(BSTSesi T, string idSesi);
void insertNodeSesi(BSTSesi &T, adrNodeSesi P);
void deleteNodeSesi(BSTSesi &T, adrNodeSesi &P);
void deleteByIdSesi(BSTSesi &T, string idSesi);
void printInOrderSesi(BSTSesi T);
void printPreOrderSesi(BSTSesi T);
void printPostOrderSesi(BSTSesi T);
adrNodeSesi minNodeSesi(BSTSesi T);
adrNodeSesi maxNodeSesi(BSTSesi T);
int heightBSTSesi(BSTSesi T);
int countNodeSesi(BSTSesi T);
infotypeSesi inputSesiStreaming();

#endif // SESISTREAMINGBST_H_INCLUDED