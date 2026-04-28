#include <gtest/gtest.h>
#include "prime.hpp"

TEST(FactorizeTest, EdgeCaseOne) {
    EXPECT_EQ(factorize(1), "");
}

TEST(FactorizeTest, PrimeNumber) {
    EXPECT_EQ(factorize(13), "13");
}

TEST(FactorizeTest, CompositeNumber60) {
    EXPECT_EQ(factorize(60), "2 2 3 5");
}

TEST(FactorizeTest, PowerOfPrime8) {
    EXPECT_EQ(factorize(8), "2 2 2");
}

TEST(FactorizeTest, PowerOfPrime27) {
    EXPECT_EQ(factorize(27), "3 3 3");
}

TEST(FactorizeTest, TwoDistinctPrimes) {
    EXPECT_EQ(factorize(15), "3 5");
}

TEST(FactorizeTest, LargeComposite) {
    EXPECT_EQ(factorize(360), "2 2 2 3 3 5");
}

TEST(FactorizeTest, LargePrime) {
    EXPECT_EQ(factorize(97), "97");
}

TEST(FactorizeTest, SmallestPrime) {
    EXPECT_EQ(factorize(2), "2");
}

TEST(FactorizeTest, ProductOfTwoPrimes) {
    EXPECT_EQ(factorize(77), "7 11");
}
