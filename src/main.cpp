#include <iostream>
#include <memory>

#include "Array.hpp"
#include "Figure.hpp"
#include "Rectangle.hpp"
#include "Rhombus.hpp"
#include "Trapezoid.hpp"

int main() {
    std::cout << "INPUT ARRAY SIZE: ";
    int n;
    std::cin >> n;
    
    if (std::cin.fail() || n < 0) {
        std::cerr << "ERROR: Invalid input" << std::endl;
        return 1;
    }
    std::cin.ignore();
    
    Array<std::shared_ptr<Figure<double>>> figures;
    std::cout << "R - Rectangle\nRh - Rhombus\nT - Trapezoid" << std::endl;
    
    for (int i = 0; i < n; ++i) {
        std::cout << "Figure " << (i + 1) << ": ";
        std::string type;
        std::cin >> type;
        std::cin.ignore();
        
        std::cout << "Enter 4 points (x y for each):" << std::endl;
        Point<double> p1, p2, p3, p4;
        std::cin >> p1 >> p2 >> p3 >> p4;
        std::cin.ignore();
        
        std::shared_ptr<Figure<double>> fig;
        
        if (type == "R") {
            fig = std::make_shared<Rectangle<double>>(p1, p2, p3, p4);
        } else if (type == "Rh") {
            fig = std::make_shared<Rhombus<double>>(p1, p2, p3, p4);
        } else if (type == "T") {
            fig = std::make_shared<Trapezoid<double>>(p1, p2, p3, p4);
        } else {
            std::cout << "ERROR: Unknown type" << std::endl;
            --i;
            continue;
        }
        
        figures.push_back(fig);
    }
    
    long double totalArea = 0.0;
    
    std::cout << "\nCenters of figures: ";
    for (size_t i = 0; i < figures.size(); ++i) {
        auto fig = figures[i];
        totalArea += fig->area();
        std::cout << fig->center() << " ";
    }
    std::cout << std::endl;
    
    std::cout << "Total area: " << totalArea << std::endl;
    
    return 0;
}
