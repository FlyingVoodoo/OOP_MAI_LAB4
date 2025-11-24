#pragma once
#include "Figure.hpp"
#include <string>

template <typename T>
class Rectangle : public Figure<T> {
public:
    Rectangle();
    ~Rectangle() override = default;
    Rectangle(const Point<T>& p1, const Point<T>& p2, const Point<T>& p3, const Point<T>& p4);
    Rectangle(const std::initializer_list<Point<T>>& points);

    std::string type() const override {
        return "Rectangle";
    }
};

#include <Rectangle.ipp>