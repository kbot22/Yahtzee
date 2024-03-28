#ifndef DICE_H
#define DICE_H

class Dice{

private:
    int diceValues[5];

public:
    Dice();
    void rollDice();
    void displayDice();
    void rerollDice();
    int* getDiceValues();
};
#endif  