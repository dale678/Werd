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

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, wrong_guess_same_len) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Tecret") );
}

TEST(WerdTest, distance_test1) {
  Werd game("Secret");
  ASSERT_EQ( 1, game.distance("Tecret") );
}

TEST(WerdTest, distance_test2) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("Password") );
}

TEST(WerdTest, distance_test3) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("Secret") );
}

TEST(WerdTest, distance_test4) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("      ") );
}
