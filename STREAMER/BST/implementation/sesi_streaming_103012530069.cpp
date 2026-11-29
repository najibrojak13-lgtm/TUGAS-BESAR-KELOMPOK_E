#include "../header/sesi_streaming.h"

void cetakInOrder(adrNodeSesi root) {
    if (root != NULL) {
        cetakInOrder(root->left);
        cout << "ID Sesi: " << root->info.idSesi
             << " | Streamer: " << root->info.idStreamer
             << " | Game: " << root->info.idGame
             << " | Tanggal: " << root->info.tanggalStreaming
             << " | Durasi: " << root->info.durasi
             << " | Penonton: " << root->info.jumlahPenonton
             << " | Penayangan: " << root->info.jumlahPenayangan
             << " | Pendapatan: " << root->info.pendapatan << endl;
        cetakInOrder(root->right);
    }
}

void cetakPreOrder(adrNodeSesi root) {
    if (root != NULL) {
        cout << "[" << root->info.idSesi << "] ";
        cetakPreOrder(root->left);
        cetakPreOrder(root->right);
    }
}

void cetakPostOrder(adrNodeSesi root) {
    if (root != NULL) {
        cetakPostOrder(root->left);
        cetakPostOrder(root->right);
        cout << "[" << root->info.idSesi << "] ";
    }
}

int hitungTinggi(adrNodeSesi root) {
    if (root == NULL) {
        return 0;
    }
    int kiri = hitungTinggi(root->left);
    int kanan = hitungTinggi(root->right);
    if (kiri > kanan) {
        return 1 + kiri;
    } else {
        return 1 + kanan;
    }
}

int hitungNode(adrNodeSesi root) {
    if (root == NULL) {
        return 0;
    }
    return 1 + hitungNode(root->left) + hitungNode(root->right);
}

void printInOrderSesi(BSTSesi T) {
    if (isEmptySesi(T)) {
        cout << "BST Sesi Streaming kosong." << endl;
        return;
    }
    cetakInOrder(T.root);
}

void printPreOrderSesi(BSTSesi T) {
    if (isEmptySesi(T)) {
        cout << "BST Sesi Streaming kosong." << endl;
        return;
    }
    cetakPreOrder(T.root);
    cout << endl;
}

void printPostOrderSesi(BSTSesi T) {
    if (isEmptySesi(T)) {
        cout << "BST Sesi Streaming kosong." << endl;
        return;
    }
    cetakPostOrder(T.root);
    cout << endl;
}

adrNodeSesi minNodeSesi(BSTSesi T) {
    if (T.root == NULL) {
        return NULL;
    }
    adrNodeSesi curr = T.root;
    while (curr->left != NULL) {
        curr = curr->left;
    }
    return curr;
}

adrNodeSesi maxNodeSesi(BSTSesi T) {
    if (T.root == NULL) {
        return NULL;
    }
    adrNodeSesi curr = T.root;
    while (curr->right != NULL) {
        curr = curr->right;
    }
    return curr;
}

int heightBSTSesi(BSTSesi T) {
    return hitungTinggi(T.root);
}

int countNodeSesi(BSTSesi T) {
    return hitungNode(T.root);
}

infotypeSesi inputSesiStreaming() {
    infotypeSesi x;
    cout << "ID Sesi: ";
    cin >> x.idSesi;
    cout << "ID Streamer: ";
    cin >> x.idStreamer;
    cout << "ID Game: ";
    cin >> x.idGame;
    cout << "Tanggal Streaming: ";
    cin >> x.tanggalStreaming;
    cout << "Durasi: ";
    cin >> x.durasi;
    cout << "Jumlah Penonton: ";
    cin >> x.jumlahPenonton;
    cout << "Jumlah Penayangan: ";
    cin >> x.jumlahPenayangan;
    cout << "Pendapatan: ";
    cin >> x.pendapatan;
    return x;
}