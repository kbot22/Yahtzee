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