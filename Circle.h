
#pragma once
#include <iostream>

using namespace std;

class Circle {
protected:
    double radius;

public:
    Circle(double r);

    double area() const;
    double circumference() const;

    void printInfo(ostream& out) const;
};
