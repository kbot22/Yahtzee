#include "scorecard.h"
#include "dice.h"
#ifndef GAME_H
#define GAME_H

using namespace std;

class Game {
    public:
        void play();
        int pointsToScore(int playerNum);
        Game();

    private:
        scoreCard scorecard;
        Dice dice;
};

#endif