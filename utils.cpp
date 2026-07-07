#include "utils.h"

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

void showMenu() {
    setColor(11);
    cout << "====================================\n";
    cout << "   *** WELCOME TO LUDO GAME ***   \n";
    cout << "====================================\n";
    setColor(15);
    cout << "\n  1. Start New Game\n";
    cout << "  2. Load Saved Game\n";
    cout << "  3. Exit\n\n";
}

void getPlayerNames(char player1[], char player2[]) {
    cout << "Please enter Player 1 name: ";
    cin >> player1;
    cout << "Please enter Player 2 name: ";
    cin >> player2;
    cout << player1 << " vs " << player2 << endl;
}
int rollDice() {
    int result = 0;
    const char* faces[] = {
        "[1]", "[2]", "[3]",
        "[4]", "[5]", "[6]"
    };

  
    for (int i = 0; i < 15; i++) {
        result = rand() % 6 + 1;
        gotoxy(35, 7);
        setColor(14);
        cout << "  DICE: " << faces[result - 1] << "  ";

        // Shake sound — tezi se
        Beep(400 + rand() % 300, 40);
        Sleep(60);
    }

  
    gotoxy(35, 7);
    setColor(11);
    cout << "  DICE: " << faces[result - 1] << "  ";

   
    Beep(200, 100);
    Sleep(50);
    Beep(150, 80);

    setColor(15);
    gotoxy(35, 9);
    cout << "  Result: " << result << "  ";

    return result;
}// ── gotoxy ──────────────────────────────
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// ── setColor ────────────────────────────
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// ── showWinner ──────────────────────────
void showWinner(char name[], int player) {
    system("cls");
    if (player == 0) setColor(12);
    else             setColor(14);

    cout << "\n\n";
    cout << "  ============================\n";
    cout << "        PLAYER WINS!          \n";
    cout << "  ============================\n";
    cout << "       " << name << "!\n";
    cout << "  ============================\n";

    setColor(15);

    Beep(1000, 150);
    Beep(1200, 150);
    Beep(1500, 300);
}