#include "dice.h"
#include <iostream>
#include <stdlib.h>
#include <cstdlib>
#include <string>
#include <ctime>
#include <sstream>
using namespace std;

Dice::Dice() {
    srand(time(0));
}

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

void Dice::rerollDice() {
    int totalRerolls = 0;

    while (totalRerolls < 2) {
        char choice;
        cout << "Do you want to reroll any dice? (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y') {
            cout << "Enter the dice position you want to reroll (separate by spaces): ";
            int position;
            string diceInput;
            cin.ignore(); 
            getline(cin, diceInput);
            istringstream iss(diceInput);
            bool rerolled = false; // checks to see if a dice has been rerolled
            while (iss >> position) {
                if (position >= 1 && position <= 5) {
                    diceValues[position - 1] = rand() % 6 + 1;
                    rerolled = true; // is true if a dice has been rerolled
                }
            }

            if (rerolled) {
                totalRerolls++; // increments if a dice has been rerolled
                displayDice();
            }
        } else if (choice == 'N' || choice == 'n') {
            break;
        }

        if (totalRerolls >= 2) {
            cout << "You have reached the maximum number of rerolls." << endl;
            break;
        }
    }
}

int* Dice::getDiceValues(){
    return diceValues;
}

