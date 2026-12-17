

#include "Circle.h"

Circle::Circle(double r) {
    radius = r;
}

double Circle::area() const {
    return 3.14159 * radius * radius;
}

double Circle::circumference() const {
    return 2 * 3.14159 * radius;
}

void Circle::printInfo(ostream& out) const {
    out << "²ÍÔÎÐÌÀÖ²ß ÏÐÎ ÊÎËÎ" << endl;
    out << "Ðàä³óñ: " << radius << endl;
    out << "Ïëîùà êîëà: " << area() << endl;
    out << "Äîâæèíà êîëà: " << circumference() << endl;
}
