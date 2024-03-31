
#ifndef SCORECARD_H
#define SCORECARD_H
#include<string>
#include<unordered_map>



class scoreCard{
    
    std::unordered_map<std::string, int> scores;
    bool insertScore(std::string type, int playernum, int points);
    int calculateScore();
    void printScore();


};



#endif