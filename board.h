#ifndef BOARD_H
#define BOARD_H

#define EMPTY  '.'
#define SAFE   '*'
#define RED    'R'
#define BLUE   'B'
#define GREEN  'G'
#define YELLOW 'Y'
#define WIN    'W'

extern char board[15][15];
extern int trackRow[52];
extern int trackCol[52];
extern int yellowTrackRow[52];
extern int yellowTrackCol[52];

void initTracks();
void initBoard();
void drawBoard();

#endif
