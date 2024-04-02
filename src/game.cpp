#include "game.h"
#include "scorecard.h"
#include <iostream>

using namespace std;

Game::Game() {}

void Game::play () {
    int player1 = 0;
    int player2 = 0;
    string ChoiceOfPoints;

    cout << "Playing Yahtzee!\n";

    while (scorecard.scoresFilled(2) != 13 && scorecard.scoresFilled(1) != 13){
        cout << "Player 1 is up!\n";
        dice.rollDice();
        dice.displayDice();
        dice.rerollDice();
        player1 = pointsToScore(1);
        cout << "Player 1 score is now " << player1 << endl;

        cout << "Player 2 is up!\n";
        dice.rollDice();
        dice.displayDice();
        dice.rerollDice();
        player2 = pointsToScore(2);
        cout << "Player 2 score is now " << player2 << endl;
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