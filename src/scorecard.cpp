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

    if(points == 100){
      scores[(std::to_string(playerNum)) + type] += points;  
    }
}

int scoreCard::calculateScore(int diceArr[], std::string type, int playerNum){
    int typeInt = -1;

    //check if player has already scored this type

    if(type != "yahtzee"){
        if(scores.find(to_string(playerNum)+type) != scores.end()){
            return typeInt; // -1 means type has already been chosen 
        }
    }
    
    // find integer value of score type in array
    for(int i = 0; i < 13; i++){
        if(type == possibleScores[i])
        typeInt = i;
    }

    if(typeInt == -1){
        return -2; // not a valid choice
    }


    int points = 0;
    int diceCount = 0;
    std::vector<int> diceVec;
    std::vector<int> counter(7, 0);

    for(int i = 0; i < 5; i++){
        diceVec.push_back(diceArr[i]);
    }
    sort(diceVec.begin() , diceVec.end());

    

    switch (typeInt){
    

    // score 3 of a kind
    case 6:
    
    for(int i = 0; i < 5; i++){
        counter[diceVec[i]]++;
    }

    for(int i = 0; i < 7; i++){
        if(counter[i] > 2){
            for(int i = 0; i < 5; i++){
                points += diceVec[i];
            }
        }
    }
    break;


    // score 4 of a kind
    case 7: 

    for(int i = 0; i < 5; i++){
        counter[diceVec[i]]++;
    }

    for(int i = 0; i < 7; i++){
        if(counter[i] > 3){
            for(int i = 0; i < 5; i++){
                points += diceVec[i];
            }
        }
    }
    break;


    // score full house
    case 8:
    if(diceVec[0] == diceVec[1] && 
    diceVec[1] == diceVec[2] && 
    diceVec[3] == diceVec[4] || 
    diceVec[0] == diceVec[1] && 
    diceVec[2] == diceVec[3] && 
    diceVec[3] == diceVec[4]){
        points = 25;
    }

    break;
    // score small straight
    case 9: 
    for (int i = 0; i < 3; ++i) {
        if (diceVec[i] == diceVec[i + 1] - 1 &&
            diceVec[i + 1] == diceVec[i + 2] - 1 &&
            diceVec[i + 2] == diceVec[i + 3] - 1) {
                points = 30;
            }
    }

    break;


    // score large straight
    case 10: 
    
    for (int i = 0; i < 2; ++i) {
    if (diceVec[i] == diceVec[i + 1] - 1 &&
        diceVec[i + 1] == diceVec[i + 2] - 1 &&
        diceVec[i + 2] == diceVec[i + 3] - 1 &&
        diceVec[i + 3] == diceVec[i + 4] - 1) 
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
    case 12: 
    
    for(int i = 0; i < 5; i++){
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
    // add bonus if needed
    if(sum >= 63)
    sum += 35;
    
    // find sum of points from lower section
    for(int i = 5; i < 13; i++){
        std::string key = std::to_string(playerNum) + possibleScores[i];

        if(scores.find(key) != scores.end()){
            sum += scores[key];
        }
    }

    return sum;
}

int scoreCard::scoresFilled(int playerNum){
    int count = 0;

    for(int i = 0; i < 13; i++){
        std::string key = std::to_string(playerNum) + possibleScores[i];

        if(scores.find(key) != scores.end()){
            count++;
        }
    }
    return count;
}