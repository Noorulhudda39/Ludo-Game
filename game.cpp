#include "game.h"
#include "utils.h" 
#include "player.h"
#include <iostream>
using namespace std;

// ── Global variables — SIRF YAHAN define hain ──
char playerName[2][30];
int  currentPlayer = 0;
int  diceValue = 0;
bool gameOver = false;
bool extraTurn = false;
int  score[2] = { 0, 0 };
int  tokenPos[2][4] = {
    {-1, -1, -1, -1},
    {-1, -1, -1, -1}
};

// ── moveToken ─// ────────────────────────────────────
void moveToken(int player, int token) {

    int pos = tokenPos[player][token];

    // Token in home
    if (pos == -1) {

        if (diceValue == 6) {

            tokenPos[player][token] = 0;

            cout << "Token moved out of Home!\n";
        }
        else {
            cout << "Roll 6 to unlock token!\n";
        }

        return;
    }

    // Move token
    pos = pos + diceValue;

    // Stop at last box
    if (pos >= 51) {
        pos = 51;
    }

    tokenPos[player][token] = pos;

    cout << "Token moved!\n";
}
// ── selectToken ───────────────────────────────────
void selectToken(int player) {
    int choice;
    while (true) {
        gotoxy(0, 20);
        cout << "                                        ";
        gotoxy(0, 20);
        setColor(15);
        cout << "Select token to move (1-4): ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            gotoxy(0, 21);
            cout << "Invalid input! Try again.           ";
            continue;
        }
        choice--;
        if (choice < 0 || choice > 3) {
            gotoxy(0, 21);
            cout << "Invalid choice! Try again.          ";
            continue;
        }
        if (tokenPos[player][choice] == -1 && diceValue != 6) {
            gotoxy(0, 21);
            cout << "Token at home - need 6!             ";
            continue;
        }
        moveToken(player, choice);
        break;
    }
}
// ── checkWin ──────────────────────────────────────
bool checkWin(int player) {
    int count = 0;
    for (int t = 0; t < 4; t++) {
        if (tokenPos[player][t] == 57) {
            count++;
        }
    }
    if (count == 4) {
        cout << "\n==========================\n";
        cout << playerName[player] << " Wins!\n";
        cout << "==========================\n";
        gameOver = true;
        return true;
    }
    return false;
}

// ── checkCapture ──────────────────────────────────
bool checkCapture(int player) {
    int opponent = 1 - player;

    for (int myT = 0; myT < 4; myT++) {
        if (tokenPos[player][myT] < 1 || tokenPos[player][myT] > 56)
            continue;

        for (int oppT = 0; oppT < 4; oppT++) {
            if (tokenPos[player][myT] == tokenPos[opponent][oppT]) {

                int safeSquares[] = { 1, 9, 14, 22, 27, 35, 40, 48 };
                bool isSafe = false;

                for (int s = 0; s < 8; s++) {
                    if (tokenPos[opponent][oppT] == safeSquares[s]) {
                        isSafe = true;
                        break;
                    }
                }

                if (!isSafe) {
                    cout << "\nCAPTURE! " << playerName[player]
                        << " captured this " << playerName[opponent]
                        << "  token!\n";
                    tokenPos[opponent][oppT] = -1;
                    extraTurn = true;
                    return true;
                }
            }
        }
    }
    return false;
}
