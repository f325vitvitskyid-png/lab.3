


#include "CircleInSquare.h"

#include <iomanip>
#include <sstream>

CircleInSquare::CircleInSquare(double s)
    : Circle(s / 2.0), Square(s), Triangle(s / 2.0) {
}

std::string CircleInSquare::getInfo() const {
    std::ostringstream out;

    out << std::fixed << std::setprecision(2);
    out << "==============================\n";
    out << "ÃÅÎÌÅÒÐÈ×Í² Ô²ÃÓÐÈ\n";
    out << "==============================\n";

    
    Circle::printInfo(out);
    out << '\n';

    Square::printInfo(out);
    out << '\n';

    Triangle::printTriangleInfo(out);
    out << '\n';

    out << "==============================\n";

    return out.str();
}