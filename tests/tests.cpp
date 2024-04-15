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
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test threes scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("threes", 1, 15);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test yahtzee scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("yahtzee", 1, 50);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test fullHouse scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("fullHouse", 1, 25);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test chance scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("chance", 1, 30);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test 40AK scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("4OAK", 1, 29);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test 30AK scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("3OAK", 1, 27);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test 1gStraight scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("lgStraight", 1, 40);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test smStraight scored in scoresFilled", "[scoreCard]") {
    scoreCard scorecard;
    REQUIRE(scorecard.scoresFilled(1) == 0);
    scorecard.updateScore("smStraight", 1, 30);
    REQUIRE(scorecard.scoresFilled(1) == 1);

}

TEST_CASE("Test 3OAK calculateScore", "[scoreCard]") {
    scoreCard scorecard;
    int diceArr[5] = {2, 2, 2, 3, 1};
    REQUIRE(scorecard.calculateScore(diceArr, "3OAK", 1) == 10);
}

TEST_CASE("Test 4OAK calculateScore", "[scoreCard]") {
    scoreCard scorecard;
    int diceArr[5] = {4, 4, 4, 4, 2};
    REQUIRE(scorecard.calculateScore(diceArr, "4OAK", 1) == 18);
}

TEST_CASE("Test yahtzee calculateScore", "[scoreCard]") {
    scoreCard scorecard;
    int diceArr[5] = {1, 1, 1, 1, 1};
    REQUIRE(scorecard.calculateScore(diceArr, "yahtzee", 1) == 50);
}

TEST_CASE("Test smStraight calculateScore", "[scoreCard]") {
    scoreCard scorecard;
    int diceArr[5] = {1, 2, 3, 4, 4};
    REQUIRE(scorecard.calculateScore(diceArr, "smStraight", 1) == 30);
}
