
#pragma once
#include <iostream>

using namespace std;

class Triangle {
protected:
    double circleRadius;
    double triangleSide;

public:
    Triangle(double r);

    double calculateSide() const;

    void printTriangleInfo(ostream& out) const;
};


