#ifndef UTILS_H
#define UTILS_H

#include <windows.h>    

void showMenu();
void getPlayerNames(char player1[], char player2[]);
int rollDice();
void gotoxy(int x, int y);
void setColor(int color);
void showWinner(int player);

#endif