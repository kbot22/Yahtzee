#include "scorecard.h"
#include<string>
#include<iostream>
#include<vector>
#include <iterator>
#include <algorithm>


using namespace std;

// update score function inserts a value into the array
// note: does not check which strings are valid. 
// See possibleScores array in scorecard.h for that
void scoreCard::updateScore(std::string type, int playerNum, int points){
    scores[(std::to_string(playerNum)) + type] = points;
}

int scoreCard::calculateScore(int diceArr[], std::string type, int playerNum){
    int typeInt = -1;

    for(int i = 0; i < 13; i++){
        if(type == possibleScores[i])
        typeInt = i;
    }

    int points = 0;
    int diceCount = 0;
    bool lgStraightValid = true;
    std::vector<int> sortedDice;

    for(int i = 0; i < 5; i++){
        sortedDice.push_back(diceArr[i]);
    }
    sort(sortedDice.begin() , sortedDice.end());

    

    switch (typeInt){
    
        //score large straight
    case 10: 
    
    for (int i = 0; i < 2; ++i) {
    if (sortedDice[i] == sortedDice[i + 1] - 1 &&
        sortedDice[i + 1] == sortedDice[i + 2] - 1 &&
        sortedDice[i + 2] == sortedDice[i + 3] - 1 &&
        sortedDice[i + 3] == sortedDice[i + 4] - 1) 
        {points = 40;}
    }

    break;
    // score yahtzee
    case 11:
    if(scores.find(std::to_string(playerNum) + type) != scores.end()){
        points = 100;
        }
    else{
        points = 50;
    }


    break;

    // score chance
    case 12: for(int i = 0; 1< 5; i++){
    points += diceArr[i];
    }

    break;

    // default case for having multiple of the same number
    default: 
        for(int i = 0; i < 5; i++){
        if(diceArr[i] == typeInt+1){
            diceCount++;
        }
     }
    if(diceCount >= 2){
        points = diceCount * (typeInt+1);
    }
    
    break;
    }
    return points;
}

int scoreCard::getScore(int playerNum){
    int sum = 0;
    // find sum of points from upper section
    for(int i = 0; i < 5; i++){
        std::string key = std::to_string(playerNum) + possibleScores[i];

        if(scores.find(key) != scores.end()){
            sum += scores[key];
        }
    }
    // add bonus
    if(sum >= 63)
    sum += 35;
    
    //find sum of points from lower section
    for(int i = 5; i < 13; i++){
        std::string key = std::to_string(playerNum) + possibleScores[i];

        if(scores.find(key) != scores.end()){
            sum += scores[key];
        }
    }

    return sum;
}