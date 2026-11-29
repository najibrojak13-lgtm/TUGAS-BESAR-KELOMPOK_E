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

void deleteNodeSesi(BSTSesi &T, adrNodeSesi &P) {
    if (P == NULL || isEmptySesi(T)) {
        return;
    }

    adrNodeSesi parent = NULL;
    adrNodeSesi cur = T.root;
    while (cur != NULL && cur != P) {
        parent = cur;
        if (P->info.idSesi < cur->info.idSesi) {
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }

    if (cur == NULL) {
        return; 
    }

    adrNodeSesi pengganti;
    if (P->left == NULL) {
        pengganti = P->right;               
    } else if (P->right == NULL) {
        pengganti = P->left;                
    } else {
        adrNodeSesi succParent = P;
        adrNodeSesi succ = P->right;
        while (succ->left != NULL) {
            succParent = succ;
            succ = succ->left;
        }
        if (succParent != P) {
            succParent->left = succ->right;
            succ->right = P->right;
        }
        succ->left = P->left;
        pengganti = succ;
    }

    if (parent == NULL) {
        T.root = pengganti;
    } else if (parent->left == P) {
        parent->left = pengganti;
    } else {
        parent->right = pengganti;
    }

    P->left = NULL;
    P->right = NULL;
}

void deleteByIdSesi(BSTSesi &T, string idSesi) {
    adrNodeSesi P = findNodeSesi(T, idSesi);
    if (P != NULL) {
        deleteNodeSesi(T, P);
        dealokasiSesi(P);
    } else {
        cout << "Sesi dengan ID " << idSesi << " tidak ditemukan." << endl;
    }
}