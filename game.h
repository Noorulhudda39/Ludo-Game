#ifndef GAME_H
#define GAME_H

// global variables

extern char playerName[2][30];
extern int  currentPlayer;
extern int  diceValue;
extern bool gameOver;
extern bool extraTurn;
extern int  tokenPos[2][4];
extern int redX[58];
extern int redY[58];
extern int yellowX[58];
extern int yellowY[58];

void moveToken(int player, int token);
void selectToken(int player);

bool checkWin(int player);
bool checkCapture(int player);

#endif

