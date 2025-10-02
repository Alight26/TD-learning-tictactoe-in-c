// Function to display the board
// function to insert "X" and "O"
// A function to check if someone has won the game
// A function to check if the game is a draw
// a function to switch whos turn it is

#include <stdio.h>
#include <stdbool.h>
#include "game.h"


float alpha = 0.3;

char board[] = {'-', '-', '-', '-', '-', '-', '-', '-', '-'};
// Board and state stuff 
void display_table(char board[]){
    for (int i = 0; i < 9; i++){
        if (i % 3 != 0){
            printf("%c", board[i]);

        } else {
            printf("\n");
            printf("%c", board[i]);
        }
    }
    printf("\n");
}

// Integer encoding 
int board_encoding(char board[]) {
    int index = 0;
    char encoding_board[9];
    char *enc_p = encoding_board;
    char *p = board;
    char *ogptr = board;
    for (int i = 0; i < 9; i++, p++) {

        if (*p == '-') {
            encoding_board[i] = 0;

        } else if (*p == 'X') {
            encoding_board[i] = 1;
        } else {
            encoding_board[i] = 2;
        }
        
    }


    // encoding the board into an index which will go to the value array
    
    for (int i = 0; i < 9; i++) {
        index = index + (encoding_board[i] * pow(3, i));
    }
    return index;
} 
// Value array 
double value_array[19683];


float value_function(old_value, a) {
    float new_value;

    new_value = old_value + a * ()

}


// player 1 
void player1(char board[]){
    char action1 = 'X';
    int x;


    // player1 enters where it wants to place X 
    printf("Player1 Enter your placement: ");
    scanf("%d", &x);

    if (board[x] == '-') {
        board[x] = 'X';
            
    } else {
        printf("Invalid placement. Try again.");
        player1(board);
    }

}
// player 2
void player2(char board[]){
    char action2 = 'O';
    int x;


    // player1 enters where it wants to place X 
    printf("Player2 Enter your placement: ");
    scanf("%d", &x);


    if (board[x] == '-') {
        board[x] = 'O';
            
    } else {
        printf("Invalid placement. Try again.");
        player1(board);
    }


}

// Check to see if a player has won

bool check_win(char board[]){
    bool play_state = false;
    // check last placement and see if there is a win condition 
    


    // checking the rows 
    for (int i = 0; i < 9; i += 3){
        if (board[i] != '-') {
            // Checking win condition for each row 
            if (board[i] == board[i + 1] && board[i] == board[i + 2]) {
                printf("You Win");
                play_state = true;
                return play_state;
            } else {
                continue;
            }
        }
    }

    // checking the columns 


    for (int i = 0; i < 3; i++) {
        if (board[i] != '-') {
            
            // Checking win condition for each column
            if (board[i] == board[i + 3] && board[i] == board[i + 6]) {
                printf("You Win");
                play_state = true;
                return play_state;
            } else {
                continue;

            }

        }
    }

    // checking the diagonals 
    int i = 4; 
    // left diagonal 
    if (board[i] != '-'){
        if (board[i] == board[0] && board[i] == board[8]){
            printf("You Win");
            play_state = true;
            return play_state;
    // right diagonal
        } else if (board[i] == board[2] && board[i] == board[6]) {
            printf("You Win");
            play_state = true;
            return play_state;
        }
    }
    return play_state;

}





void current_player(board){
    for (int i = 0; i > 9; i++) {
        
    }
}