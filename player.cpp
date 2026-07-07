#include "player.h"
#include <iostream>
using namespace std;

// Koi variable yahan define mat karo
// Sab game.cpp mein hain — extern se aate hain

void initPlayers() {
    for (int p = 0; p < 2; p++) {
        score[p] = 0;
        for (int t = 0; t < 4; t++) {
            tokenPos[p][t] = -1;  // sab ghar par
        }
    }
    currentPlayer = 0;
    gameOver = false;
    extraTurn = false;
    cout << "Players ready!" << endl;
}
