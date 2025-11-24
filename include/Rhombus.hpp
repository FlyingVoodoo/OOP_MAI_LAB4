#pragma once
#include "Figure.hpp"

template <typename T>
class Rhombus : public Figure<T> {
public:
    Rhombus();
    ~Rhombus() override = default;
    
    Rhombus(const Point<T>& p1, const Point<T>& p2, const Point<T>& p3, const Point<T>& p4);
    Rhombus(const std::initializer_list<Point<T>>& points);

    std::string type() const override {
        return "Rhombus";
    }
};

#include "Rhombus.ipp"