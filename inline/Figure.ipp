#pragma once
#include "Figure.hpp"

template <typename T>
Figure<T>::Figure(size_t num_vertices) : vertices(num_vertices) {}

template <typename T>
Figure<T>::Figure(const std::initializer_list<Point<T>>& points) : vertices(points) {}

template <typename T>
double Figure<T>::calcArea() const {
    if (vertices.size() < 3) {
        return 0.0;
    }
    double area = 0.0;
    for (size_t i = 0; i < vertices.size(); ++i) {
        size_t next = (i + 1) % vertices.size();
        area += static_cast<double>(vertices[i].x) * static_cast<double>(vertices[next].y);
        area -= static_cast<double>(vertices[next].x) * static_cast<double>(vertices[i].y);
    }
    return std::abs(area) / 2.0;
} 

template <typename T>
Point<T> Figure<T>::calcCenter() const {
    if (vertices.empty()) {
        return Point<T>(0, 0);
    }
    T sum_x = 0;
    T sum_y = 0;
    for (size_t i = 0; i < vertices.size(); ++i) {
        sum_x += vertices[i].x;
        sum_y += vertices[i].y;
    }
    return Point<T>(sum_x / static_cast<T>(vertices.size()), 
                    sum_y / static_cast<T>(vertices.size()));
}

template <typename T>
double Figure<T>::area() const {
    return calcArea();
}

template <typename T>
Point<T> Figure<T>::center() const {
    return calcCenter();
}

template <typename T>
void Figure<T>::printVertices(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); ++i) {
        os << "Vertex " << i << ": " << vertices[i] << std::endl;
    }
}

template <typename T>
const Array<Point<T>>& Figure<T>::getVertices() const {
    return vertices;
}

template <typename T>
size_t Figure<T>::vertexCount() const {
    return vertices.size();
}

template <typename T>
bool Figure<T>::operator==(const Figure<T>& other) const {
    if (vertices.size() != other.vertices.size()) {
        return false;
    }
    for (size_t i = 0; i < vertices.size(); ++i) {
        if (vertices[i] != other.vertices[i]) {
            return false;
        }
    }
    return true;
}

template <typename T>
bool Figure<T>::operator!=(const Figure<T>& other) const {
    return !(*this == other);
}

template <typename T>
Figure<T>::operator double() const {
    return area();
}