#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to get computer's move
char getComputerMove() {
    srand(time(NULL));
    int move = rand() % 3;
    if (move == 0) return 'r'; // Rock
    else if (move == 1) return 'p'; // Paper
    else return 's'; // Scissors
}

// Function to decide the result
int getResults(char playerMove, char computerMove) {
    if (playerMove == computerMove) return 0; // Draw
    if (playerMove == 'r' && computerMove == 's') return 1; // Player wins
    if (playerMove == 's' && computerMove == 'p') return 1;
    if (playerMove == 'p' && computerMove == 'r') return 1;
    return -1; // Player loses
}

int main() {
    char playerMove;
    cout << "Rock Paper Scissors Game\n";
    cout << "Enter 'r' for Rock, 'p' for Paper, 's' for Scissors\n";

    while (true) {
        cin >> playerMove;
        if (playerMove == 'r' || playerMove == 'p' || playerMove == 's') break;
        cout << "Invalid input! Please enter 'r', 'p', or 's':\n";
    }

    char computerMove = getComputerMove();
    int result = getResults(playerMove, computerMove);

    cout << "Your Move: " << playerMove << "\n";
    cout << "Computer's Move: " << computerMove << "\n";

    if (result == 0) cout << "It's a Draw!\n";
    else if (result == 1) cout << "You Win!\n";
    else cout << "You Lose!\n";

    return 0;
}
