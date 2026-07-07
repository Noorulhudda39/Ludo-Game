#include "board.h"
#include "game.h"
#include "utils.h"
#include <iostream>
using namespace std;

char board[15][15];

//int trackRow[52] = {
//    6,5,4,3,2,1,
//    0,0,0,0,0,0,0,0,
//    1,2,3,4,5,6,
//    7,
//    8,9,10,11,12,13,
//    14,14,14,14,14,14,14,14,
//    13,12,11,10,9,8,
//    7,
//    6,5,4,3,2,1,
//    6,5,4,3
//};
//
//int trackCol[52] = {
//    0,0,0,0,0,0,
//    1,2,3,4,5,6,7,8,
//    8,8,8,8,8,8,
//    8,
//    14,14,14,14,14,14,
//    13,12,11,10,9,8,7,6,
//    6,6,6,6,6,6,
//    6,
//    6,6,6,6,6,6,
//    0,0,0,0
//};

// board.cpp — corrected track arrays

int trackRow[52] = {
    6, 6, 6, 6, 6, 6,
    5, 4, 3, 2, 1, 0,
    0, 0,
    1, 2, 3, 4, 5,
    6, 6, 6, 6, 6, 6, 
    7, 8, 


    8, 8, 8, 8, 8,
    9, 10, 11, 12 ,13 , 14,
    14, 14,
    13, 12, 11, 10, 9,
    8, 8 ,8 ,8 ,8 ,8,
    7

};

int trackCol[52] = {
    0, 1 , 2, 3, 4, 5,
    6, 6, 6, 6, 6, 6,
    7, 8,
    8, 8, 8, 8, 8, 
    9, 10, 11, 12, 13, 14,
    14, 14,

    13, 12, 11, 10, 9, 
    8, 8, 8, 8, 8, 8,
    7, 6,
    6, 6, 6, 6, 6,
    5, 4, 3, 2, 1, 0,
    0

};

int yellowTrackRow[52];
int yellowTrackCol[52];

void initTracks() {
    for (int i = 0; i < 52; i++) {
        yellowTrackRow[i] = trackRow[(i + 26) % 52];
        yellowTrackCol[i] = trackCol[(i + 26) % 52];
    }
}

void initBoard() {
    initTracks();

    for (int i = 0; i < 15; i++)
        for (int j = 0; j < 15; j++)
            board[i][j] = EMPTY;

    for (int i = 0; i < 6; i++)
        for (int j = 0; j < 6; j++)
            board[i][j] = RED;

    for (int i = 0; i < 6; i++)
        for (int j = 9; j < 15; j++)
            board[i][j] = BLUE;

    for (int i = 9; i < 15; i++)
        for (int j = 0; j < 6; j++)
            board[i][j] = GREEN;

    for (int i = 9; i < 15; i++)
        for (int j = 9; j < 15; j++)
            board[i][j] = YELLOW;

    for (int i = 6; i < 9; i++)
        for (int j = 6; j < 9; j++)
            board[i][j] = WIN;

    board[2][6] = SAFE;
    board[6][2] = SAFE;
    board[6][12] = SAFE;
    board[8][2] = SAFE;
    board[8][12] = SAFE;
    board[12][8] = SAFE;
    board[2][8] = SAFE;
    board[12][6] = SAFE;

    cout << "Board is initialized!" << endl;
}

void drawBoard() {
    char tempBoard[15][15];
    for (int i = 0; i < 15; i++)
        for (int j = 0; j < 15; j++)
            tempBoard[i][j] = board[i][j];

    for (int t = 0; t < 4; t++) {
        int pos = tokenPos[0][t];
        if (pos >= 0 && pos <= 51)
            tempBoard[trackRow[pos]][trackCol[pos]] = '1';
    }

    for (int t = 0; t < 4; t++) {
        int pos = tokenPos[1][t];
        if (pos >= 0 && pos <= 51)
            tempBoard[yellowTrackRow[pos]][yellowTrackCol[pos]] = '2';
    }

    gotoxy(0, 0);
    for (int i = 0; i < 15; i++) {
        for (int j = 0; j < 15; j++) {
            if (tempBoard[i][j] == '1') { setColor(12); cout << "1 "; }
            else if (tempBoard[i][j] == '2') { setColor(14); cout << "2 "; }
            else if (tempBoard[i][j] == EMPTY) { setColor(7);  cout << ". "; }
            else if (tempBoard[i][j] == SAFE) { setColor(10); cout << "* "; }
            else if (tempBoard[i][j] == RED) { setColor(12); cout << "R "; }
            else if (tempBoard[i][j] == BLUE) { setColor(9);  cout << "B "; }
            else if (tempBoard[i][j] == GREEN) { setColor(2);  cout << "G "; }
            else if (tempBoard[i][j] == YELLOW) { setColor(14); cout << "Y "; }
            else if (tempBoard[i][j] == WIN) { setColor(11); cout << "W "; }
        }
        setColor(7);
        cout << endl;
    }
}