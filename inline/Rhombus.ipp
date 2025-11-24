#pragma once
#include "Rhombus.hpp"

template <typename T>
Rhombus<T>::Rhombus() : Figure<T>(4) {}

template <typename T>
Rhombus<T>::Rhombus(const Point<T>& p1, const Point<T>& p2, const Point<T>& p3, const Point<T>& p4) 
    : Figure<T>({p1, p2, p3, p4}) {}

template <typename T>
Rhombus<T>::Rhombus(const std::initializer_list<Point<T>>& points) : Figure<T>(points) {}
