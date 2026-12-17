


#pragma once

#include <string>
#include "Circle.h"
#include "Square.h"
#include "Triangle.h"

class CircleInSquare : public Circle, public Square, public Triangle {
public:
    explicit CircleInSquare(double s);

    std::string getInfo() const;
};