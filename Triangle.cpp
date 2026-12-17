

#include "Triangle.h"
#include <cmath>

Triangle::Triangle(double r) {
    circleRadius = r;
    triangleSide = calculateSide();
}

double Triangle::calculateSide() const {
    return circleRadius * sqrt(3.0);
}

void Triangle::printTriangleInfo(ostream& out) const {
    out << "²ÍÔÎÐÌÀÖ²ß ÏÐÎ ÒÐÈÊÓÒÍÈÊ" << endl;
    out << "Ðàä³óñ îïèñàíîãî êîëà: " << circleRadius << endl;
    out << "Ñòîðîíà òðèêóòíèêà: " << triangleSide << endl;
}
