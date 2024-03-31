#include "game.h"
#include <iostream>

using namespace std;

Game::Game() {}

void Game::play () {
    char rerollAsk;
    int player1;
    int player2;
    //while (scorecard it not full) {}
    cout << "Playing Yahtzee!\n";
    cout << "Player 1 is up!\n";

    dice.rollDice();
    dice.displayDice();

    cout << "Would you like to re-roll? (type 'y' to re-roll)\n";
    cin >>  rerollAsk;
    if (rerollAsk == 'y'){
        //reroll dice
    }
    
    //scoreCard.updateScore();
    //scoreCard.calculateScore();

    cout << "Player 2 is up!\n";

    dice.rollDice();
    dice.displayDice();

    cout << "Would you like to re-roll? (type 'y' to re-roll)\n";
    cin >>  rerollAsk;
    if (rerollAsk == 'y'){
        //reroll dice
    }
    
    //scoreCard.updateScore();
    //scoreCard.calculateScore();

    // end loop

    // get each score and compare player 1 and player 2

}