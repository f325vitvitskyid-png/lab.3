

#pragma once
#include <iostream>

using namespace std;

class Square {
protected:
    double side;

public:
    Square(double s);

    double area() const;
    double perimeter() const;

    void printInfo(ostream& out) const;
};
