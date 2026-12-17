

#include "Square.h"

Square::Square(double s) {
    side = s;
}

double Square::area() const {
    return side * side;
}

double Square::perimeter() const {
    return 4 * side;
}

void Square::printInfo(ostream& out) const {
    out << "IÍÔÎÐÌÀÖ²ß ÏÐÎ ÊÂÀÄÐÀÒ" << endl;
    out << "Ñòîðîíà: " << side << endl;
    out << "Ïëîùà êâàäðàòà: " << area() << endl;
    out << "Ïåðèìåòð êâàäðàòà: " << perimeter() << endl;
}
