#include <gtest/gtest.h>
#include "math.h"

TEST(MathTest, Add)
{
    EXPECT_EQ(add(1, 2), 3);
    EXPECT_EQ(add(-1, 1), 0);
}

