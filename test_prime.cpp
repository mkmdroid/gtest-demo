#include <gtest/gtest.h>
#include "prime.hpp"

// Tests factors of positive numbers.
TEST(PrimeFactorsTest, HandlesPositiveInput) {
EXPECT_EQ(factorize(10), "2 5");
EXPECT_EQ(factorize(2), "2");
EXPECT_EQ(factorize(32), "2 2 2 2 2");
EXPECT_EQ(factorize(35), "5 7");
EXPECT_EQ(factorize(6525), "3 3 5 5 29");

}
