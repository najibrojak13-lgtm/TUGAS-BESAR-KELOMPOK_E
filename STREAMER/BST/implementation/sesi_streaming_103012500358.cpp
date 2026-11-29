#include "../header/sesi_streaming.h"

bool isEmptySesi(BSTSesi T) {
    return (T.root == NULL);
}

void createBSTSesi(BSTSesi &T) {
    T.root = NULL;
}

adrNodeSesi alokasiSesi(infotypeSesi x) {
    adrNodeSesi P = new nodeSesi;
    P->info = x;
    P->left = NULL;
    P->right = NULL;
    return P;
}

void dealokasiSesi(adrNodeSesi &P) {
    delete P;
    P = NULL;
}

adrNodeSesi findNodeSesi(BSTSesi T, string idSesi) {
    adrNodeSesi cur = T.root;
    while (cur != NULL) {
        if (idSesi == cur->info.idSesi) {
            return cur;
        } else if (idSesi < cur->info.idSesi) {
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return NULL;
}

void insertNodeSesi(BSTSesi &T, adrNodeSesi P) {
    if (P == NULL) {
        return;
    }

    if (isEmptySesi(T)) {
        T.root = P;
        return;
    }

    adrNodeSesi cur = T.root;
    while (true) {
        if (P->info.idSesi == cur->info.idSesi) {
            cout << "ID sesi " << P->info.idSesi << " sudah ada, node tidak disisipkan." << endl;
            return;
        } else if (P->info.idSesi < cur->info.idSesi) {
            if (cur->left == NULL) {
                cur->left = P;
                return;
            }
            cur = cur->left;
        } else {
            if (cur->right == NULL) {
                cur->right = P;
                return;
            }
            cur = cur->right;
        }
    }
}