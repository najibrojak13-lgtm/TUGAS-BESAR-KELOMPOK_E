#include <iostream>
#include "interface.h"
#include "dummy.h"

using namespace std;

int main()
{
    ListStreamer LS = {};
    ListGame LG = {};
    ListAktivitas LA = {};
    BSTSesi T = {};

    createListStreamer(LS);
    createListGame(LG);
    createListAktivitas(LA);
    createBSTSesi(T);

    runDummyStreamer(LS);
    runDummyGame(LG);
    runDummyAktivitas(LA);
    runDummySesiBST(T);

    menu(LS, LG, LA, T);

    return 0;
}
