#include "Rectangle.h"
#include <stdexcept>

// v0v1 == v2v3 y v1v2 == v3v0
bool Rectangle::check(Point2D* v) {
    return Point2D::distance(v[0], v[1]) == Point2D::distance(v[2], v[3]) &&
           Point2D::distance(v[1], v[2]) == Point2D::distance(v[3], v[0]);
}

Rectangle::Rectangle() : Shape() {
    vs = new Point2D[N_VERTICES];
    vs[0] = Point2D(-1, 0.5);
    vs[1] = Point2D(1, 0.5);
    vs[2] = Point2D(1, -0.5);
    vs[3] = Point2D(-1, -0.5);
}

Rectangle::Rectangle(std::string color, Point2D* vertices) : Shape(color) {
    if (!check(vertices))
        throw std::invalid_argument("Vértices inválidos!");
    vs = new Point2D[N_VERTICES];
    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = vertices[i];
}

// Constructor de copia: array NUEVO (copia profunda)
Rectangle::Rectangle(const Rectangle& r) : Shape(r) {
    vs = new Point2D[N_VERTICES];
    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = r.vs[i];
}

Rectangle::~Rectangle() {
    delete[] vs;
}

Point2D Rectangle::get_vertex(int ind) const {
    if (ind < 0 || ind >= N_VERTICES)
        throw std::out_of_range("Índice inválido!");
    return vs[ind];
}

Point2D Rectangle::operator[](int ind) const {
    return get_vertex(ind);
}

void Rectangle::set_vertices(Point2D* vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Vértices inválidos!");
    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = vertices[i];
}

// Asignación: copia los datos, no el puntero
Rectangle& Rectangle::operator=(const Rectangle& r) {
    if (this != &r) {
        color = r.color;
        for (int i = 0; i < N_VERTICES; i++)
            vs[i] = r.vs[i];
    }
    return *this;
}

double Rectangle::area() const {
    return Point2D::distance(vs[0], vs[1]) * Point2D::distance(vs[1], vs[2]);
}

double Rectangle::perimeter() const {
    return 2 * (Point2D::distance(vs[0], vs[1]) + Point2D::distance(vs[1], vs[2]));
}

void Rectangle::translate(double incX, double incY) {
    for (int i = 0; i < N_VERTICES; i++) {
        vs[i].x += incX;
        vs[i].y += incY;
    }
}

std::ostream& operator<<(std::ostream& out, const Rectangle& r) {
    out << "[Rectangle: color = " << r.get_color();
    for (int i = 0; i < Rectangle::N_VERTICES; i++)
        out << "; v" << i << " = " << r.vs[i];
    out << "]";
    return out;
}

void Rectangle::print() {
    std::cout << *this << std::endl;
}
