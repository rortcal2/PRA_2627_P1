#include <iostream>
#include "Drawing.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int main() {
    Drawing d;
    Circle c;
    Rectangle r;
    Square s;

    d.add_back(&c);    // [c]
    d.add_front(&s);   // [s, c]
    d.add_back(&r);    // [s, c, r]

    std::cout << "Drawing contents:" << std::endl;
    d.print_all();
    std::cout << std::endl;

    std::cout << "Area (all circles) = " << d.get_area_all_circles() << std::endl;
    std::cout << std::endl;

    std::cout << "Calling move_squares(10, 10)..." << std::endl;
    d.move_squares(10, 10);
    std::cout << "Drawing contents:" << std::endl;
    d.print_all();
    std::cout << std::endl;

    return 0;
}
