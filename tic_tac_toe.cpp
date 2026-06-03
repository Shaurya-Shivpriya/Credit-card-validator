#include <iostream>
#include <vector>
#include <string>
#include<ctime>

using namespace std;
void displayBoard();      
bool makeMove(char player);
bool checkWin(char player);
bool checkDraw(); 

char board[3][3];  

void initBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';  
}

int main() {
        char playAgain;
    do {
        initBoard();
        char current = 'X';
        int moves = 0;

        while (moves < 9) {
            displayBoard();
            makeMove(current);
            moves++;
            if (checkWin(current)) {
                displayBoard();
                cout << "🎉 Player " << current << " wins!\n";
                break;
            }
            if (checkDraw()) {
                displayBoard();
                cout << "It's a draw!\n";
                break;
            }
            // Switch player
            current = (current == 'X') ? 'O' : 'X';
        }
        cout << "Play again? (y/n): ";
        cin >> playAgain;
    } while (playAgain == 'y');
    return 0;
} 
    

void displayBoard() {
    cout << "\n   1   2   3\n";
    cout << "  ___________\n";
    for (int i = 0; i < 3; i++) {
        cout << i+1 << " | ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << " |\n";
        if (i < 2) cout << "  ---+---+---\n";
    }
    cout << "  ___________\n\n";
}

bool makeMove(char player) {
    int row, col;
    do {
        cout << "Player " << player << " — enter row col: ";
        cin >> row >> col;
        row--; col--;  // Convert 1-3 → 0-2
        if (row < 0 || row > 2 || col < 0 || col > 2)
            cout << "Out of bounds! Try again.\n";
        else if (board[row][col] != ' ')
            cout << "Cell taken! Try again.\n";
        else
            break;
    } while (true);

    board[row][col] = player;
    return true;
}

bool checkWin(char p) {
    // Check rows and columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0]==p && board[i][1]==p && board[i][2]==p)
            return true;  // Row win
        if (board[0][i]==p && board[1][i]==p && board[2][i]==p)
            return true;  // Column win
    }
    // Check diagonals
    if (board[0][0]==p && board[1][1]==p && board[2][2]==p)
        return true;
    if (board[0][2]==p && board[1][1]==p && board[2][0]==p)
        return true;
    return false;
}

bool checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return false; // Still empty cells
    return true; // Board is full = draw
}
