#include "Circle.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

Circle::Circle() : Shape(), center(0, 0), radius(1) {}

Circle::Circle(std::string color, Point2D center, double radius)
    : Shape(color), center(center) {
    set_radius(radius);           // lanza si es negativo
}

Point2D Circle::get_center() const { return center; }
void Circle::set_center(Point2D p) { center = p; }
double Circle::get_radius() const { return radius; }

void Circle::set_radius(double r) {
    if (r < 0)
        throw std::invalid_argument("Radio negativo!");
    radius = r;
}

double Circle::area() const {
    return 3.141592 * pow(radius, 2);
}

double Circle::perimeter() const {
    return 2 * 3.141592 * radius;
}

void Circle::translate(double incX, double incY) {
    center.x += incX;
    center.y += incY;
}

std::ostream& operator<<(std::ostream& out, const Circle& c) {
    out << "[Circle: color = " << c.get_color()
        << "; center = " << c.center
        << "; radius = " << c.radius << "]";
    return out;
}

void Circle::print() {
    std::cout << *this << std::endl;
}
