#include <gtest/gtest.h>

#include <cmath>
#include <memory>

#include "Array.hpp"
#include "Point.hpp"
#include "Figure.hpp"
#include "Rectangle.hpp"
#include "Rhombus.hpp"
#include "Trapezoid.hpp"

TEST(PointTest, ConstructorAndGetters) {
    Point<double> p(3.5, 4.2);
    EXPECT_DOUBLE_EQ(p.x, 3.5);
    EXPECT_DOUBLE_EQ(p.y, 4.2);
}

TEST(PointTest, EqualityOperator) {
    Point<double> p1(1.0, 2.0);
    Point<double> p2(1.0, 2.0);
    Point<double> p3(1.5, 2.0);

    EXPECT_TRUE(p1 == p2);
    EXPECT_FALSE(p1 == p3);
}

TEST(PointTest, InequalityOperator) {
    Point<double> p1(1.0, 2.0);
    Point<double> p2(1.5, 2.0);

    EXPECT_TRUE(p1 != p2);
    EXPECT_FALSE(p1 != p1);
}

TEST(RectangleTest, ConstructorAndType) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 2);
    Point<double> p3(3, 2);
    Point<double> p4(3, 0);

    Rectangle<double> rect(p1, p2, p3, p4);
    EXPECT_EQ(rect.type(), "Rectangle");
}

TEST(RectangleTest, AreaCalculation) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 4);
    Point<double> p3(3, 4);
    Point<double> p4(3, 0);

    Rectangle<double> rect(p1, p2, p3, p4);
    EXPECT_DOUBLE_EQ(rect.area(), 12.0);
}

TEST(RectangleTest, CenterCalculation) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 4);
    Point<double> p3(4, 4);
    Point<double> p4(4, 0);

    Rectangle<double> rect(p1, p2, p3, p4);
    Point<double> center = rect.center();
    EXPECT_DOUBLE_EQ(center.x, 2.0);
    EXPECT_DOUBLE_EQ(center.y, 2.0);
}

TEST(RectangleTest, EqualityOperator) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 2);
    Point<double> p3(2, 2);
    Point<double> p4(2, 0);

    Rectangle<double> rect1(p1, p2, p3, p4);
    Rectangle<double> rect2(p1, p2, p3, p4);
    Rectangle<double> rect3(Point<double>(0, 0), Point<double>(0, 3), Point<double>(3, 3),
                            Point<double>(3, 0));

    EXPECT_TRUE(rect1 == rect2);
    EXPECT_FALSE(rect1 == rect3);
}

TEST(RhombusTest, ConstructorAndType) {
    Point<double> p1(0, 1);
    Point<double> p2(-1, 0);
    Point<double> p3(0, -1);
    Point<double> p4(1, 0);

    Rhombus<double> rhombus(p1, p2, p3, p4);
    EXPECT_EQ(rhombus.type(), "Rhombus");
}

TEST(RhombusTest, AreaCalculation) {
    Point<double> p1(0, 2);
    Point<double> p2(-2, 0);
    Point<double> p3(0, -2);
    Point<double> p4(2, 0);

    Rhombus<double> rhombus(p1, p2, p3, p4);
    EXPECT_DOUBLE_EQ(rhombus.area(), 8.0);
}

TEST(RhombusTest, CenterCalculation) {
    Point<double> p1(0, 2);
    Point<double> p2(-2, 0);
    Point<double> p3(0, -2);
    Point<double> p4(2, 0);

    Rhombus<double> rhombus(p1, p2, p3, p4);
    Point<double> center = rhombus.center();
    EXPECT_DOUBLE_EQ(center.x, 0.0);
    EXPECT_DOUBLE_EQ(center.y, 0.0);
}

TEST(RhombusTest, EqualityOperator) {
    Point<double> p1(0, 2);
    Point<double> p2(-2, 0);
    Point<double> p3(0, -2);
    Point<double> p4(2, 0);

    Rhombus<double> rhombus1(p1, p2, p3, p4);
    Rhombus<double> rhombus2(p1, p2, p3, p4);

    EXPECT_TRUE(rhombus1 == rhombus2);
}

TEST(TrapezoidTest, ConstructorAndType) {
    Point<double> p1(0, 0);
    Point<double> p2(2, 0);
    Point<double> p3(3, 2);
    Point<double> p4(-1, 2);

    Trapezoid<double> trapezoid(p1, p2, p3, p4);
    EXPECT_EQ(trapezoid.type(), "Trapezoid");
}

TEST(TrapezoidTest, AreaCalculation) {
    Point<double> p1(0, 0);
    Point<double> p2(4, 0);
    Point<double> p3(3, 2);
    Point<double> p4(1, 2);

    Trapezoid<double> trapezoid(p1, p2, p3, p4);
    EXPECT_DOUBLE_EQ(trapezoid.area(), 6.0);
}

TEST(TrapezoidTest, CenterCalculation) {
    Point<double> p1(0, 0);
    Point<double> p2(4, 0);
    Point<double> p3(3, 2);
    Point<double> p4(1, 2);

    Trapezoid<double> trapezoid(p1, p2, p3, p4);
    Point<double> center = trapezoid.center();
    EXPECT_DOUBLE_EQ(center.x, 2.0);
    EXPECT_DOUBLE_EQ(center.y, 1.0);
}

TEST(TrapezoidTest, EqualityOperator) {
    Point<double> p1(0, 0);
    Point<double> p2(4, 0);
    Point<double> p3(3, 2);
    Point<double> p4(1, 2);

    Trapezoid<double> trapezoid1(p1, p2, p3, p4);
    Trapezoid<double> trapezoid2(p1, p2, p3, p4);

    EXPECT_TRUE(trapezoid1 == trapezoid2);
}

TEST(ArrayTest, DefaultConstructor) {
    Array<int> arr;
    EXPECT_EQ(arr.size(), 0);
}

TEST(ArrayTest, PushBackAndSize) {
    Array<int> arr;
    arr.push_back(1);
    arr.push_back(2);
    arr.push_back(3);

    EXPECT_EQ(arr.size(), 3);
}

TEST(ArrayTest, ElementAccess) {
    Array<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    EXPECT_EQ(arr[0], 10);
    EXPECT_EQ(arr[1], 20);
    EXPECT_EQ(arr[2], 30);
}

TEST(ArrayTest, NegativeIndexAccess) {
    Array<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    EXPECT_EQ(arr[-1], 30);
    EXPECT_EQ(arr[-2], 20);
    EXPECT_EQ(arr[-3], 10);
}

TEST(ArrayTest, RemoveElement) {
    Array<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    arr.remove(1);
    EXPECT_EQ(arr.size(), 2);
    EXPECT_EQ(arr[0], 10);
    EXPECT_EQ(arr[1], 30);
}

TEST(FigureTest, TypeComparison) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 2);
    Point<double> p3(2, 2);
    Point<double> p4(2, 0);

    Rectangle<double> rect(p1, p2, p3, p4);
    EXPECT_EQ(rect.type(), "Rectangle");
    
    Rhombus<double> rhombus(p1, p2, p3, p4);
    EXPECT_EQ(rhombus.type(), "Rhombus");
}

TEST(ArrayTest, Clear) {
    Array<int> arr;
    arr.push_back(1);
    arr.push_back(2);
    arr.push_back(3);

    arr.clear();
    EXPECT_EQ(arr.size(), 0);
}

TEST(FigureTest, DoubleConversion) {
    Point<double> p1(0, 0);
    Point<double> p2(0, 4);
    Point<double> p3(3, 4);
    Point<double> p4(3, 0);

    Rectangle<double> rect(p1, p2, p3, p4);
    double area = static_cast<double>(rect);
    EXPECT_DOUBLE_EQ(area, 12.0);
}