#pragma once
#include "Figure.hpp"

template <typename T>
class Trapezoid : public Figure<T> {
public:
    Trapezoid();
    ~Trapezoid() override = default;

    Trapezoid(const Point<T>& p1, const Point<T>& p2, const Point<T>& p3, const Point<T>& p4);
    Trapezoid(const std::initializer_list<Point<T>>& points);
    
    std::string type() const override {
        return "Trapezoid";
    }
};

#include <Trapezoid.ipp>