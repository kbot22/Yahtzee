#include "scorecard.h"
#include<string>
#include<iostream>

// update score function inserts a value into the array
// note: does not check which strings are valid. 
// See possibleScores array in scorecard.h for that
void scoreCard::updateScore(std::string type, int playerNum, int points){
    scores[(std::to_string(playerNum)) + type] = points;
}

int scoreCard::calculateScore(int playerNum){
    int sum = 0;
    for(int i = 0; i < 13; i++){
        std::string key = std::to_string(playerNum) + possibleScores[i];

        if(scores.find(key) != scores.end()){
            sum += scores[key];
        }
    }
    return sum;
}

void scoreCard::printScore()
{
    // not yet implemented. Do we really need this in the scoreCard class?
    // it can be simply implemented from the game class which manly focuses on outputting.
}
