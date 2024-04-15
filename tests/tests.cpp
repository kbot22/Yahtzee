#include <catch2/catch_test_macros.hpp>
#include "../src/dice.h"
#include "../src/scorecard.h"
#include "../src/game.h"

TEST_CASE("rollDice() creates valid dice values", "[Dice]") {
    Dice dice;
    dice.rollDice();
    int* values = dice.getDiceValues();
    for (int i = 0; i < 5; ++i) {
        REQUIRE(values[i] >= 1);
        REQUIRE(values[i] <= 6);
    }
}

TEST_CASE("Test scoresFilled function", "[scoreCard]") {
    scoreCard scorecard;
    scorecard.updateScore("ones", 1, 5);
}

