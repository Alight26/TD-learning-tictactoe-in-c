// Function to display the board
// function to insert "X" and "o"
// A function to check if someone has won the game
// A function to check if the game is a draw
// a function to switch whos turn it is

#include <stdio.h>
#include <stdbool.h>

#include "game.h"
extern char board[];




int main() {
    // ignore this for now working on reinforcement learning part 
    /*
    display_table(board);
    while (true) {
        player1(board);
        display_table(board);
        if (check_win(board) == true){
            printf("Player 1 WINS");
            return false;

        }
        player2(board);
        display_table(board);
        if (check_win(board) == true) {
            printf("Player 2 WINS");
            return false;
        }


    }
    
    
*/
    while (true) {
        int index = board_encoding(board);
        value_array[index];
    }
    return 0;
}
