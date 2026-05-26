#include <gtest/gtest.h>
#include <string>
#include <vector>
#include "C:/ProgramLab7/gtest/tasks/№3/StringsOrSomething.h"
#include "C:/ProgramLab7/gtest/tasks/№4/DeltaTime.h"
#include "C:/ProgramLab7/gtest/tasks/№5/Movin2ElectricBoogaloo.h"
#include "C:/ProgramLab7/gtest/tasks/№6/CountWithStrings.h"
#include "C:/ProgramLab7/gtest/tasks/№7/BeepBoop.h"
#include "C:/ProgramLab7/gtest/tasks/№8/Tomato.h"

TEST(Task3, NormalCase) {
    EXPECT_EQ(solving("x+2x+1-2=6+x-1"), "x = 3");
}
TEST(Task3, InfiniteCase) {
    EXPECT_EQ(solving("x+7-3x=-2x+2"), "NO");
}
TEST(Task3, UnsolvableCase) {
    EXPECT_EQ(solving("x=x"), "Infinite");
}

TEST(Task4, Case1) {
    std::vector<std::string> time = {"12:34", "13:34"};
    EXPECT_EQ(min_time(time), 60);
}
TEST(Task4, Case2) {
    std::vector<std::string> time = {"23:23", "00:00", "23:57"};
    EXPECT_EQ(min_time(time), 3);
}
TEST(Task4, SameCase) {
    std::vector<std::string> time = {"12:00", "12:00"};
    EXPECT_EQ(min_time(time), 0);
}

TEST(Task5, NormalCase) {
    EXPECT_TRUE(Movin2ElecticBoogaloo(2,-1));
}
TEST(Task5, SamePosCase) {
    EXPECT_TRUE(Movin2ElecticBoogaloo(1,1));
}
TEST(Task5, ImpossibleCase) {
    EXPECT_FALSE(Movin2ElecticBoogaloo(3,6));
}

TEST(Task6, SimpleCase) {
    EXPECT_EQ(classs().caluclator("2 + 2"), 4);
}
TEST(Task6, ComplicatedCase) {
    EXPECT_EQ(classs().caluclator("7 + 4 - (5 + 1)"), 5);
}
TEST(Task6, ReallyComplicatedCase) {
    EXPECT_EQ(classs().caluclator("5 + 3 - (5 + 12 - (5 + 6 - 1) + 1)"), 0);
}

TEST(Task7, Case1) {
    EXPECT_EQ(classss().bruh(7), 5);
}
TEST(Task7, Case2) {
    EXPECT_EQ(classss().bruh(17), 10);
}
TEST(Task7, Case3) {
    EXPECT_EQ(classss().bruh(63), 21);
}

TEST(Task8, NormalCase) {
    auto res = build({{0,0}, {0,2}, {2,0}, {2,2}});
    EXPECT_EQ(res.size(), 4);
}
TEST(Task8, UnusedCase) {
    auto res = build({{0,0}, {0,2}, {2,0}, {2,2}, {1,1}});
    EXPECT_EQ(res.size(), 4);
}
TEST(Task8, ExtraCase) {
    auto res = build({{0,0}, {0,2}, {2,0}, {2,2}, {0,0}});
    EXPECT_EQ(res.size(), 4);
}