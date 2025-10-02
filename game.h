#ifndef GAME_H
#define GAME_H
float alpha;

void display_table(char board[]);
void player1(char board[]);
void player2(char board[]);
bool check_win(char board[]);

// Ai stuff 
// state and encoding of the board 
int board_encoding(char board[]);

// Value function 
float value_function(char board[]);
double value_array[19683];
#endif