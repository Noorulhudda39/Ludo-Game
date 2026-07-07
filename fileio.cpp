#include "fileio.h"
#include "game.h"
#include "player.h"
#include <iostream>
#include <fstream>   // file read/write 
using namespace std;


void saveGame() {

    // "ludo_save.txt"  open to write

    ofstream file("ludo_save.txt");


    if (!file) {
        cout << "\nfile not saved \n";
        return;
    }

    // Step 1 —save Player names 
    file << playerName[0] << "\n";   // Player 1 
    file << playerName[1] << "\n";   // Player 2

    // Step 2 — Current player saved
    file << currentPlayer << "\n";

    // Step 3 — Dice value saved
    file << diceValue << "\n";

    // Step 4 — Game over status 
    file << gameOver << "\n";

    // Step 5 — Extra turn status
    file << extraTurn << "\n";

    // Step 6 — 4 token places of both players 
    for (int player = 0; player < 2; player++) {
        for (int token = 0; token < 4; token++) {
            file << tokenPos[player][token] << "\n";
        }
    }

    // Step 7 — Score saved
    file << score[0] << "\n";   // Player 1 score
    file << score[1] << "\n";   // Player 2 score

    file.close();   // file closed

    cout << "\n Game saved: ludo_save.txt\n";
}



void loadGame() {

    // "open ludo_save.txt" file to read 
    ifstream file("ludo_save.txt");

    // if file is not existing
    if (!file) {
        cout << "\n saved game not found.Firstly save the game\n";
        return;
    }


    file >> playerName[0];
    file >> playerName[1];

    // Step 2 — Current player 
    file >> currentPlayer;

    // step3-dice value load 
    file >> diceValue;

    // Step 4 — Game over status
    file >> gameOver;

    // Step 5 — Extra turn status
    file >> extraTurn;


    for (int player = 0; player < 2; player++) {
        for (int token = 0; token < 4; token++) {
            file >> tokenPos[player][token];
        }
    }

    // Step 7 — Score load
    file >> score[0];   // Player 1 score
    file >> score[1];   // Player 2  score

    file.close();   // file closed

    cout << "\n Game loaded \n";
    cout << "Player 1: " << playerName[0] << "\n";
    cout << "Player 2: " << playerName[1] << "\n";
    cout << "now  " << playerName[currentPlayer] << "'s turn\n";
}