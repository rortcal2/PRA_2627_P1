#include "Square.h"
#include <iostream>
#include <stdexcept>

// Válido si las 4 aristas miden lo mismo
bool Square::check(Point2D* v) {
    double d01 = Point2D::distance(v[0], v[1]);
    return d01 == Point2D::distance(v[1], v[2]) &&
           d01 == Point2D::distance(v[2], v[3]) &&
           d01 == Point2D::distance(v[3], v[0]);
}

// Rectangle() crea un rectángulo y aquí se sobrescriben los vértices (vs es protected)
Square::Square() : Rectangle() {
    vs[0] = Point2D(-1, 1);
    vs[1] = Point2D(1, 1);
    vs[2] = Point2D(1, -1);
    vs[3] = Point2D(-1, -1);
}

Square::Square(std::string color, Point2D* vertices) : Rectangle(color, vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Provided vertices do not build a valid square!");
}

void Square::set_vertices(Point2D* vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Provided vertices do not build a valid square!");
    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = vertices[i];
}

std::ostream& operator<<(std::ostream& out, const Square& sq) {
    out << "[Square: color = " << sq.get_color();
    for (int i = 0; i < Rectangle::N_VERTICES; i++)
        out << "; v" << i << " = " << sq.get_vertex(i);
    out << "]";
    return out;
}

void Square::print() {
    std::cout << *this << std::endl;
}
