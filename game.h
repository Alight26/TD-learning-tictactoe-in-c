#ifndef GAME_H
#define GAME_H

void display_table(char board[]);
void player1(char board[]);
void player2(char board[]);
bool check_win(char board[]);

// Ai stuff 
// state and encoding of the board 
int board_encoding(char board[]);

// Value function 
void value_function(char board[]);
#endif