#ifndef SCORECARD_H
#define SCORECARD_H

#include<string>
#include<unordered_map>

class scoreCard{
    
    // define map and all possible scoring methods
    private:
    std::unordered_map<std::string, int> scores;
    const std::string possibleScores[13] = {"aces", "twos", "threes", "fours", "fives", "sixes", "3OAK", "4OAK", "fullHouse", "smStraight", "lgStraight", "yahtzee", "chance"};
    
    
    // define functions specified in class diagram
    public:
    void updateScore(std::string type, int playernum, int points);
    int calculateScore(int diceArr[], std::string type, int playerNum);
    int getScore(int playerNum);
    int scoresFilled(int playerNum);


};



#endif