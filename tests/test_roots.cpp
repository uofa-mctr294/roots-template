#include <gtest/gtest.h>
#include <cmath>

#include "roots.hpp"

static double f(double x) {
        return x * x - 4.0;
}

TEST(Bisection, FindsPositiveRoot) {
    double root = 0.0;
    ASSERT_TRUE(bisection(f, 0.0, 3.0, &root));
    EXPECT_NEAR(root, 2.0, 1e-5);
}

TEST(Bisection, ReturnsFalseWithoutSignChange) {
    auto f = [](double x) { // lambda function
        return x * x + 1.0;
    };
    double root = 0.0;
    EXPECT_FALSE(bisection(f, 0.0, 1.0, &root));
}
