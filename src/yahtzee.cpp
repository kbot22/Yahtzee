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
	
/*
  test code for scoreCard class
  scoreCard score;
  score.updateScore("yahtzee", 1, 50);
  cout << score.calculateScore(1) << endl;
*/

  return 0;
}
