#include "game.h"
#include "scorecard.h"
#include <iostream>

using namespace std;

Game::Game() {}

void Game::play () {
    char choice;

    cout << "Playing Yahtzee!\n";

    while (scorecard.scoresFilled(2) != 13 && scorecard.scoresFilled(1) != 13){
        cout << "Player 1 is up!\n";
        dice.rollDice();
        dice.displayDice();
        dice.rerollDice();
        cout << "Player 1 scored " << pointsToScore(1) << endl;

        cout << "Player 2 is up!\n";
        dice.rollDice();
        dice.displayDice();
        dice.rerollDice();
        cout << "Player 2 scored " << pointsToScore(2) << endl;

        cout << "Would you like to see the full scoreboard? (Type 'y' if yes)\n";
        cin >> choice;

        if (choice == 'y'){
            cout << "Player 1 score is " << scorecard.getScore(1) << endl;
            cout << "Player 2 score is " << scorecard.getScore(2) << endl;
        }
    }

    if(scorecard.getScore(1) > scorecard.getScore(2)) {
        cout << "Player 1 wins!\n";
    }
    else if(scorecard.getScore(2) > scorecard.getScore(1)) {
        cout << "Player 2 wins!\n";
    }
    else {
        cout << "It's a tie!\n";
    }
}


 int Game::pointsToScore(int playerNum) {
    string choice; 
    int value;

    do {
        cout << "Enter your scoring choice:\n (Choose one: 'aces', 'twos', 'threes', 'fours', 'fives', 'sixes', '3OAK', '4OAK', 'fullHouse', 'smStraight', 'lgStraight', 'yahtzee', or 'chance')\n";
        cin >> choice;
        value = scorecard.calculateScore(dice.getDiceValues(), choice, playerNum);

    } while (value == -1 || value == -2);

    scorecard.updateScore(choice, 1, playerNum);
    
    return value;
}