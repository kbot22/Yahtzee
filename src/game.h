#include "scorecard.h"
#include "dice.h"
#ifndef GAME_H
#define GAME_H

using namespace std;

class Game {
    public:
        void play();
        Game();

    private:
        scoreCard scorecard;
        Dice dice;
};

#endif