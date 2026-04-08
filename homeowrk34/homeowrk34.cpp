#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to determine winner
void determineWinner(string player1, string player2) {
    if (player1 == player2) {
        cout << "It's a tie!" << endl;
    }
    else if ((player1 == "rock" && player2 == "scissors") ||
        (player1 == "paper" && player2 == "rock") ||
        (player1 == "scissors" && player2 == "paper")) {
        cout << "Player 1 wins!" << endl;
    }
    else {
        cout << "Player 2 wins!" << endl;
    }
}

// Function for computer choice
string getComputerChoice() {
    int choice = rand() % 3;
    if (choice == 0) return "rock";
    if (choice == 1) return "paper";
    return "scissors";
}

int main() {
    srand(time(0));

    int mode;
    cout << "Rock-Paper-Scissors Game\n";
    cout << "1. Play with Computer\n";
    cout << "2. Play with Friend\n";
    cout << "Enter your choice: ";
    cin >> mode;

    string player1, player2;

    if (mode == 1) {
        // Player vs Computer
        cout << "Enter your choice (rock, paper, scissors): ";
        cin >> player1;

        player2 = getComputerChoice();
        cout << "Computer chose: " << player2 << endl;

        determineWinner(player1, player2);
    }
    else if (mode == 2) {
        // Player vs Player
        cout << "Player 1 - Enter your choice (rock, paper, scissors): ";
        cin >> player1;

        cout << "Player 2 - Enter your choice (rock, paper, scissors): ";
        cin >> player2;

        determineWinner(player1, player2);
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}