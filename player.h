// player.h
#ifndef PLAYER_H
#define PLAYER_H

extern int  tokenPos[2][4];
extern char playerName[2][30];
extern int  score[2];
extern int  currentPlayer;
extern int  diceValue;
extern bool gameOver;
extern bool  extraTurn;
void initPlayers();

#endif 