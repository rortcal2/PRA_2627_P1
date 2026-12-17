
#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"
#include "Point2D.h"
#include <iostream>
#include <string>

class Square : public Rectangle {
private:
    bool check(Point2D* v);

public:
    Square();
    Square(std::string color, Point2D* vertices);
    void set_vertices(Point2D* vertices);
    void print();

    friend std::ostream& operator<<(std::ostream& out, const Square& sq);
};

#endif

