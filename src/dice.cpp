#include "dice.h"
#include <iostream>
#include <stdlib.h>
#include <cstdlib>
#include <string>

using namespace std;



void Dice::rollDice(){
    for( int i = 0; i < 5; ++i){
        diceValues[i] = rand() % 6 + 1;
    }
}

void Dice::displayDice(){
    cout << "Dice: ";

    for(int i = 0; i < 5; ++i){
        cout << diceValues[i] << " ";
    }
    cout << endl;
}

void Dice::rerollDice(){
    int roll = 0;

    while (roll < 3){
        char choice;
        cout << "Do you want to roll and dice again? Y/N ";
        cin >> choice;
        cout << endl;

        //asks player if they want to re roll dice
        if(choice == 'Y' || choice == 'y'){
            cout << "Choose dice to roll again: ";
            int diceToReroll[5] = {0};
            for (int i = 0; i < 5; ++i) {
                cin >> diceToReroll[i];
                diceValues[diceToReroll[i] - 1] = rand() % 6 + 1;
        }
        //if player does not it ends turn
        if(choice == 'N' || choice == 'n' ){
            break;
        }
    }

     displayDice();
     roll++;

    }
}

int* Dice::getDiceValues(){
    return diceValues;
}

