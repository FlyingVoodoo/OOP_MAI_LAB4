#pragma once

#include <iostream>
#include <string>

#include "Point.hpp"
#include "Array.hpp"

template<class T> class Figure;

template<typename T>
class Figure {
    protected:
        Array<Point<T>> vertices;
        double calcArea() const;
        Point<T> calcCenter() const;
    public:
        Figure() = default;
        explicit Figure(size_t num_vertices);
        Figure(const std::initializer_list<Point<T>>& points);
        virtual ~Figure() = default;

        double area() const;
        Point<T> center() const;
        virtual std::string type() const = 0;

        void printVertices(std::ostream& os = std::cout) const;
        const Array<Point<T>>& getVertices() const;
        size_t vertexCount() const;

        virtual bool operator==(const Figure<T>& other) const;
        bool operator!=(const Figure<T>& other) const;

        explicit operator double() const;
};

#include <Figure.ipp>