/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test"
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

//Guess Count Test (Bugged) 
TEST(WerdTest, guess_count) {
   Werd game("Secret");
   ASSERT_EQ( 0, game.guesses());
}

//Guess Count Test
TEST(WerdTest, guess_count_2) {
   Werd game("Secret");
   game.guess("Secret");
   ASSERT_EQ( 1, game.guesses());
}

// Empty string test
TEST(WerdTest, empty_test) {
   Werd game("");
   ASSERT_EQ( true, game.guess(""));
}

// Empty string test, guess
TEST(WerdTest, empty_test_2) {
   Werd game("Secret");
   ASSERT_EQ(false, game.guess(""));
}

//Int test
TEST(WerdTest, int_test) {
   Werd game("Secret");
   ASSERT_EQ(false, game.guess("6"));
}

// Incorrect guess test (same length)
TEST(WerdTest, smoke_test_2) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Cecret"));
}

// Incorrect guess test, different length
TEST(WerdTest, test_3) {
   Werd game("Secret");
   ASSERT_EQ( false, game.guess("Secrett"));
}

// Incorrect guess test, smaller length
TEST(WerdTest, test_4) {
   Werd game("Secret");
   ASSERT_EQ( false, game.guess("Hi"));
}

// Correct distance test
TEST(WerdTest, distance_test) {
   Werd game("Secret");
   ASSERT_EQ( 0, game.distance("Secret"));
}

// Return secret word # test
TEST(WerdTest, distance_test_2) {
   Werd game("Secret");
   ASSERT_EQ( 6, game.distance("Secrett"));
}

// Under distance
TEST(WerdTest, distance_test_3) {
   Werd game("Secret");
   ASSERT_EQ( 6, game.distance("Hi"));
}

// Wrong guess, right distance
TEST(WerdTest, wrong_guess_1) {
   Werd game("Secret");
   ASSERT_EQ( 1, game.distance("S3cret"));
}

// Wrong guess, all wrong letters
TEST(WerdTest, wrong_guess_2) {
   Werd game ("Secret");
   ASSERT_EQ( 6, game.distance("Potato"));
}
