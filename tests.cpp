#include <gtest/gtest.h>
#include "candle.h"   // подключи свой заголовочный файл

// ====================== Тесты для Candle ======================

TEST(CandleTest, BodyContains)
{
    Candle green(30, 60, 5, 50);   // зелёная свеча
    Candle red(30, 30, 5, 20);     // красная свеча

    EXPECT_TRUE(green.body_contains(35));
    EXPECT_TRUE(green.body_contains(30));   // граница тела
    EXPECT_TRUE(green.body_contains(50));

    EXPECT_FALSE(red.body_contains(35));    // цена выше тела красной свечи
    EXPECT_FALSE(red.body_contains(15));    // цена ниже тела
}


TEST(CandleTest, Contains)
{
    Candle green(30, 60, 5, 50);
    Candle red(30, 30, 5, 20);

    // Полный диапазон свечи (от low до high)
    EXPECT_TRUE(green.contains(5));
    EXPECT_TRUE(green.contains(35));
    EXPECT_TRUE(green.contains(60));

    EXPECT_TRUE(red.contains(5));
    EXPECT_TRUE(red.contains(20));
    EXPECT_TRUE(red.contains(30));

    EXPECT_FALSE(red.contains(4));   // ниже low
    EXPECT_FALSE(green.contains(61)); // выше high
}


TEST(CandleTest, FullSize)
{
    Candle green(30, 60, 5, 50);
    Candle red(30, 30, 5, 20);

    EXPECT_EQ(green.full_size(), 55);   // high - low = 60 - 5
    EXPECT_EQ(red.full_size(), 25);     // 30 - 5 = 25
}


TEST(CandleTest, BodySize)
{
    Candle green(30, 60, 5, 50);
    Candle red(30, 30, 5, 20);

    EXPECT_EQ(green.body_size(), 20);   // |50 - 30| = 20
    EXPECT_EQ(red.body_size(), 10);     // |30 - 20| = 10
}


TEST(CandleTest, IsRed)
{
    Candle green(30, 60, 5, 50);
    Candle red(30, 30, 5, 20);

    EXPECT_FALSE(green.is_red());
    EXPECT_TRUE(red.is_red());
}


TEST(CandleTest, IsGreen)
{
    Candle green(30, 60, 5, 50);
    Candle red(30, 30, 5, 20);

    EXPECT_TRUE(green.is_green());
    EXPECT_FALSE(red.is_green());
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}