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

TEST_CASE("Test ones scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("aces", 1, 5);
}

TEST_CASE("Test twos scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("twos", 1, 10);
}

TEST_CASE("Test threes scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("threes", 1, 15);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("yahtzee", 1, 50);
}

TEST_CASE("Test fullHouse scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("fullHouse", 1, 25);
}

TEST_CASE("Test chance scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("chance", 1, 30);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("threes", 1, 50);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("threes", 1, 50);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("threes", 1, 50);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("4OAK", 1, 29);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("3OAK", 1, 27);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("lgStraight", 1, 40);
}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("smStraight", 1, 30);
}
