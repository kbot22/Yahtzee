#include "dice.h"
#include <iostream>
#include <stdlib.h>
#include <cstdlib>
#include <string>
#include <ctime>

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
    int roll = 0;
    int totalRerolls = 0;

    while (roll < 2 && totalRerolls < 2) {
        char choice;
        cout << "Do you want to reroll any dice? (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y') {
            cout << "Enter the dice you want to reroll (separated by spaces): ";
            int position;
            cin.ignore(); 
            while (cin >> position) {
                if (position >= 1 && position <= 5) {
                    diceValues[position - 1] = rand() % 6 + 1;
                    totalRerolls++;
                } else {
                    cout << "Please enter a position between 1 and 5." << endl;
                    continue;
                }

                displayDice();

                if (totalRerolls < 2) {
                    cout << "Do you want to reroll another dice? (Y/N): ";
                    cin >> choice;
                    if (choice == 'N' || choice == 'n')
                        break;
                    cout << "Enter the dice you want to reroll (separated by spaces): ";
                    cin.ignore();
                } else {
                    cout << "You have reached the maximum number of rerolls." << endl;
                    break;
                }
            }
        } else if (choice == 'N' || choice == 'n') {
            break;
        } else {
            cout << "Please enter Y/y or N/n." << endl;
            continue;
        }

        roll++;
    }
}

int* Dice::getDiceValues(){
    return diceValues;
}

