#include <iostream>
#include <string>
#include <stdlib.h>
#include "dice.h"
#include "game.h"
#include "scorecard.h"

using namespace std;

int main() {
  Game yahtzeeGame;
  yahtzeeGame.play();
	

  // test code for scoreCard class
  scoreCard score;
  
  int testArray[] = {1,2,3,4,5};

  cout << score.calculateScore(testArray, "lgStraight", 1) << endl;

  return 0;
}
