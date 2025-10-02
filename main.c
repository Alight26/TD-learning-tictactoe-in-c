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
        // Encode the current state of the board 
        int current_state = board_encoding(board);

        // Get the current value for the board state 
        float old_value = value_array[current_state];

        player1(board);
        display_table(board);

        // Encode next board state after player1 move 

        int next_state = board_encoding(board);
        float next_value = value_array[next_state];

        // Update value function using temporal difference 
        value_array[current_state] = old_value + alpha * (next_value - old_value)



    }
    return 0;
}
